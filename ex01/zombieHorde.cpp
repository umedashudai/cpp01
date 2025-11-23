/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:19:56 by shuu              #+#    #+#             */
/*   Updated: 2025/11/23 11:31:12 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name) {

    Zombie *horde;

    if (N <= 0)
        return NULL;
    try {
        horde = new Zombie[N];
        for (int i = 0; i < N; i++)
            horde[i].setName(name);
    } catch(std::bad_alloc& ex) {
        std::cout << "Memory allocation failed" << std::endl;
        horde = NULL;
    }
    return horde;
}
