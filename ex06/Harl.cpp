/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 13:23:13 by shuu              #+#    #+#             */
/*   Updated: 2025/11/23 19:11:02 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl(void) {}

Harl::~Harl(void) {}

void Harl::debug(void) {

    std::cout << "[ DEBUG ]" << std::endl;
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!" << std::endl;
}

void Harl::info(void) {

    std::cout << "[ INFO ]" << std::endl;
    std::cout << "I cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!" << std::endl;
}

void Harl::warning(void) {
    
    std::cout << "[ WARNING ]" << std::endl;
    std::cout <<  "I think I deserve to have some extra bacon for free. I've been coming for years, whereas you started working here just last month." << std::endl;
}

void Harl::error(void) {

    std::cout << "[ ERROR ]" << std::endl;
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(std::string level) {

    std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    int i;

    i = 0;
    while(i < 4)
    {
        if (levels[i] == level)
            break;
        i++;
    }

    switch (i) {
        case 0:
            this->debug();
            // fallthrough
        case 1:
            this->info();
            // fallthrough
        case 2:
            this->warning();
            // fallthrough
        case 3:
            this->error();
            // fallthrough
            break;
        default:
            std::cerr << "Error: " << level << " is invalid."<< std::endl;
    }
}
