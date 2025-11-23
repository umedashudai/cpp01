/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 14:06:30 by shuu              #+#    #+#             */
/*   Updated: 2025/11/23 11:52:54 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int ac, char **av) {
    
    Harl harl;

    if (ac != 2)
    {
        std::cout << "useage: <./harlFilter> <level>" << std::endl;
        return 1;
    }
    harl.complain(av[1]);
    return 0;
}
