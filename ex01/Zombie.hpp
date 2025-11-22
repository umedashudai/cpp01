/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:02:42 by shuu              #+#    #+#             */
/*   Updated: 2025/11/22 19:52:24 by sumedai          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMIBIE_HPP
# define ZOMIBIE_HPP

#include <string>
#include <iostream>
#include <new>

class Zombie {

    private:
        std::string _name;
    public:
        Zombie(std::string name);
        Zombie(void);
        ~Zombie(void);
        Zombie* zombieHorde(int N, std::string name);
        void announce(void);
        void setName(std::string name);
};

#endif
