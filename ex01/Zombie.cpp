/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:06:22 by shuu              #+#    #+#             */
/*   Updated: 2025/11/23 18:55:32 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name) {
    
    this->_name = name;
    std::cout << "Zombie object " << this->_name << " is created." << std::endl;
}

Zombie::Zombie(void) {

    this->_name = "(null)";
    std::cout << "Zombie object " << this->_name << " is created." << std::endl;
}

Zombie::~Zombie(void) {
    std::cout << "Zombie object " << this->_name << " is destoryed." << std::endl;
}

void Zombie::announce(void) {
    
    std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string name) {

    this->_name = name;
}
