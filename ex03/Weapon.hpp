/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon .hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 22:31:06 by shuu              #+#    #+#             */
/*   Updated: 2025/11/13 23:07:44 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

#include <string>

class Weapon {

    private:
        std::string _type;
    public:
        Weapon(std::string type);
        ~Weapon(void);
        void setType(std::string);
        std::string& Weapon::getType(void);
};

#endif