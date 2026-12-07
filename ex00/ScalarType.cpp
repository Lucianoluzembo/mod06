/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarType.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lluzembo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:49:15 by lluzembo          #+#    #+#             */
/*   Updated: 2026/11/30 15:12:30 by lluzembo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarType.hpp"
#include "parser.hpp"

ScalarConverter::ScalarConverter(){
}

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
    if (this != &other)
        *this = other;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other)
{
    if (this != &other)
        *this = other;
    return *this;
}

ScalarConverter::~ScalarConverter(){
}

void ScalarConverter::convert(std::string value)
{
    // convert char

        if (value.empty())
        {
            std::cerr << "char: Impossível" << std::endl;
            std::cerr << "int: Impossível" << std::endl;
            std::cerr << "float: Impossível" << std::endl;
            std::cerr << "double: Impossível" << std::endl;
            return ;
        }
        
        std::cout << "char: ";
        get_char_parsed(value);
        std::cout << "int: ";
        get_int_parsed(value);
        std::cout << "float: ";
        get_float_parsed(value);
        std::cout << "double: ";
        get_double_parsed(value);
            
}