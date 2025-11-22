/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sumedai <sumedai@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 22:31:06 by shuu              #+#    #+#             */
/*   Updated: 2025/11/22 19:34:05 by sumedai          ###   ########.fr       */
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
        const std::string& getType(void) const;
};

#endif
