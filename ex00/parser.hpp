/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lluzembo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:45:57 by lluzembo          #+#    #+#             */
/*   Updated: 2026/12/07 18:40:29 by lluzembo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSER_HPP
# define PARSER_HPP
# include <iostream>
#include <iomanip>
#include <sstream>
#include <cfloat> 
#include <cstdlib>
#include <limits>

void    get_char_parsed(std::string value);
void    get_int_parsed(std::string value);
void    get_float_parsed(std::string value);
void    get_double_parsed(std::string value);

#endif