/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 13:02:42 by shuu              #+#    #+#             */
/*   Updated: 2025/11/13 13:58:50 by shuu             ###   ########.fr       */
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
        ~Zombie(void);
        void announce(void);
};

#endif
