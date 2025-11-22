/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:02:42 by shuu              #+#    #+#             */
/*   Updated: 2025/11/22 19:46:21 by sumedai          ###   ########.fr       */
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
        ~Zombie(void);
        void announce(void);
};

#endif
