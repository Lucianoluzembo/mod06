/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lluzembo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:24:06 by lluzembo          #+#    #+#             */
/*   Updated: 2026/12/09 17:32:53 by lluzembo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main(void)
{
    Data teste;
    

    teste.age = 10;
    teste.name = "Luciano Luzembo";
    teste.weight = 67.40;
    
    uintptr_t teste1 = Serializer::serialize(&teste);

    Data *newT = Serializer::deserialize(teste1);

    std::cout << "Vamos ver o que acontece" << teste1 << std::endl; 
    std::cout << "Vamos ver o valor apois a serialização " << newT->age << std::endl;
    
    return (0);
}