/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 15:43:22 by shuu              #+#    #+#             */
/*   Updated: 2025/11/22 15:17:50 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

int main(void) {
    
    std::string str;
    std:: string *strPTR;

    str = "HI THIS IS BRAIN";
    strPTR = &str;
    std::string &strREF = str;

    std::cout << "string address: " << &str << std::endl;
	std::cout << "stringPTR address: " << strPTR << std::endl;
	std::cout << "stringREF address: " << &strREF << std::endl;
    std::cout << "string: " << str << std::endl;
    std::cout << "stringPTR string: " << *strPTR << std::endl;
	std::cout << "stringREF string: " << strREF << std::endl;
    return 0;
}
