/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:06:22 by shuu              #+#    #+#             */
/*   Updated: 2025/11/22 20:29:35 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name):_name(name) {
    
    std::cout << "Zombie object " << this->_name << " is created." << std::endl;
}

Zombie::~Zombie(void) {

    std::cout << "Zombie object " << this->_name << " is destoryed." << std::endl;
}

void Zombie::announce(void) {
    
    std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
