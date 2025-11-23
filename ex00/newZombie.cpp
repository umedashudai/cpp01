/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:19:56 by shuu              #+#    #+#             */
/*   Updated: 2025/11/23 16:38:17 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* newZombie(std::string name) {

    Zombie *obj;

    try {
        obj = new Zombie(name);
        return obj;
    } catch(std::bad_alloc& e) {
        std::cerr << e.what() << std::endl;
        return NULL;
    }
}
