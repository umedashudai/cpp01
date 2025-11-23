/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 18:10:56 by shuu              #+#    #+#             */
/*   Updated: 2025/11/23 17:04:27 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>

int replace(char **av, std::string &str) {
    

    std::ofstream    outfile;
    int              pos;

    outfile.open((std::string(av[1]) + ".replace").c_str());
    if (outfile.fail())
        return 1;
    for (int i = 0; i < (int)str.size(); i++) {
        
        pos = str.find(av[2], i);
        if (i != -1 && pos == i) {

            outfile << av[3];
            i += (int)std::string(av[2]).size() - 1;
        }
        else
            outfile << str[i];
    }
    outfile.close();
    return 0;
}

int main(int ac, char **av) {

    std::string     str;
    std::ifstream   infile;
    char            c;
    
    if (ac != 4) {
        
        std::cout << "useage: <replaced file> <old_word> <new_word>" << std::endl;
        return 1;
    }
    infile.open(av[1]);
    if (infile.fail()) {

        std::cerr << "Error: " << av[1] << ":" << \
        " no such file or directory" << std::endl;
		return 1;
    }
    while (!infile.eof() && infile >> std::noskipws >> c)
        str += c;
    infile.close();
    return (replace(av, str));
}
