/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:30:13 by shuu              #+#    #+#             */
/*   Updated: 2025/11/13 15:11:27 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name);

int main(void) {

    Zombie *horde;

    horde = zombieHorde(30, "umeda");

    for (int i = 0; i < 30; i++)
        horde[i].announce();
    delete [] horde;
    return 0;
}
