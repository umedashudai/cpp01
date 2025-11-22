/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:30:13 by shuu              #+#    #+#             */
/*   Updated: 2025/11/22 20:35:16 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name);

int main(void) {

    Zombie *horde;

    horde = zombieHorde(10, "umeda");
    if (!horde)
        return 1;
    for (int i = 0; i < 10; i++)
        horde[i].announce();
    delete [] horde;
    return 0;
}
