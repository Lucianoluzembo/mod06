/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lluzembo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:48:08 by lluzembo          #+#    #+#             */
/*   Updated: 2026/12/07 18:48:29 by lluzembo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parser.hpp"
#include <climits>
#include <cmath>


void    get_char_parsed(std::string value)
{
    char    *endptr = NULL;
    long    v;

    v = std::strtol(value.c_str(), &endptr, 10);
    if (endptr == value.c_str())
    {
        if (value.length() == 1
            && !std::isdigit(static_cast<unsigned char>(value[0])))
            std::cout << value[0] << std::endl;
        else
            std::cerr << "Impossível" << std::endl;
        return ;
    }
    if (*endptr != '\0')
    {
        std::cerr << "Impossível" << std::endl;
        return ;
    }
    if (v < 0 || v > 127)
    {
        std::cerr << "Impossível" << std::endl;
        return ;
    }
    if (!std::isprint(static_cast<unsigned char>(v)))
    {
        std::cerr << "Não exibível" << std::endl;
        return ;
    }
    std::cout << static_cast<char>(v) << std::endl;
}


void    get_int_parsed(std::string value)
{
    char    *endptr;
    long v = std::strtol(value.c_str(), &endptr, 10);

    if (endptr == value.c_str())
    {
        if (value.length() == 1)
            std::cout << static_cast<int>(value[0]) << std::endl;
        else
            std::cerr << "Impossível" << std::endl;
        return ;
    }

    if (*endptr != '\0'|| v < INT_MIN || v > INT_MAX)
    {
        std::cerr << "Impossível" << std::endl;
        return ;
    }

    std::cout << static_cast<int>(v) << std::endl;
}



void    get_float_parsed(std::string value)
{
    char    *endptr = NULL;
    double  parsed;
    float   v;
    float   intPart;

    parsed = strtod(value.c_str(), &endptr);
    if (endptr == value.c_str())
        std::cout << "Impossível" << std::endl;
    else if (*endptr != '\0' && !(*endptr == 'f' && endptr[1] == '\0'))
        std::cout << "Impossível" << std::endl;
    else if (std::isinf(parsed))
        std::cout << (std::signbit(parsed) ? "-inff" : "+inff") << std::endl;
    else if (std::isnan(parsed))
        std::cout << "nanf" << std::endl;
    else if (parsed > FLT_MAX || parsed < -FLT_MAX)
        std::cout << "Impossível" << std::endl;
    else
    {
        v = static_cast<float>(parsed);
        std::ostringstream output;
        output << v;
        std::string result = output.str();

        if (std::modf(v, &intPart) == 0.0f
            && result.find('e') == std::string::npos
            && result.find('E') == std::string::npos)
            result += ".0";
        std::cout << result << "f" << std::endl;
    }
}



void    get_double_parsed(std::string value)
{
    char    *endptr = NULL;
    double  v;

    v = std::strtod(value.c_str(), &endptr);
    if (std::isinf(v))
    {
        if (std::signbit(v))
            std::cout << "-inf" << std::endl;
        else
            std::cout << "+inf" << std::endl;
    }
    else if (std::isnan(v))
        std::cout << "nan" << std::endl;
    else if (endptr == value.c_str() || *endptr != '\0')
        std::cout << "Impossível" << std::endl;
    else
    {
        std::ostringstream output;
        output << std::setprecision(17) << v;
        std::string result = output.str();
        if (result.find('.') == std::string::npos
            && result.find('e') == std::string::npos)
            result += ".0";
        std::cout << result << std::endl;
    }
}
