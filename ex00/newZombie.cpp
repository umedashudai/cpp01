/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:19:56 by shuu              #+#    #+#             */
/*   Updated: 2025/11/22 20:05:33 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* newZombie(std::string name) {

    Zombie *obj;

    try {
        obj = new Zombie(name);
    } catch(std::bad_alloc& e) {
        std::cerr << "Memory allocation failed" << std::endl;
        obj = NULL;
    }
    return obj;
}
