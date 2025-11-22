/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:06:22 by shuu              #+#    #+#             */
/*   Updated: 2025/11/21 14:14:08 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string name) {
    
    this->_name = name;
    std::cout << "Zombie object " << this->_name << " is created." << std::endl;
}

Zombie::~Zombie(void) {
    std::cout << "Zombie object " << this->_name << " is destoryed." << std::endl;
}

void Zombie::announce(void) {
    
    std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
