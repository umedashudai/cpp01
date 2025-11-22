/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:02:42 by shuu              #+#    #+#             */
/*   Updated: 2025/11/13 15:08:49 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMIBIE_HPP
# define ZOMIBIE_HPP

#include <string>
#include <iostream>

class Zombie {

    private:
        std::string _name;
    public:
        Zombie(std::string);
        Zombie(void);
        ~Zombie(void);
        Zombie* zombieHorde(int N, std::string name);
        void announce(void);
        void setName(std::string name);
};

#endif
