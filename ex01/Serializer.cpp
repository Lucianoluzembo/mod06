/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lluzembo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:24:49 by lluzembo          #+#    #+#             */
/*   Updated: 2026/12/09 17:30:25 by lluzembo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

Serializer::Serializer(){
}

Serializer::Serializer(const Serializer& other){
    (void)other;
}

Serializer& Serializer::operator=(const Serializer& other)
{
        (void)other;
        return *this;
}

uintptr_t Serializer::serialize(Data* ptr)
{
    uintptr_t ptr_c;
    ptr_c = reinterpret_cast<uintptr_t>(ptr);
    return ptr_c;
}
Data* Serializer::deserialize(uintptr_t raw)
{
    Data *dt;
    dt = reinterpret_cast<Data*>(raw);
    return dt;
}

Serializer::~Serializer()
{
    std::cout << "Destructor Called" << std::endl;
}