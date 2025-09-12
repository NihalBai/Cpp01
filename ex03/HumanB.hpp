/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbaidaou <nbaidaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 14:07:56 by nbaidaou          #+#    #+#             */
/*   Updated: 2025/09/12 14:07:57 by nbaidaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <string>
#include <iostream>
#include "Weapon.hpp"

class HumanB {
public:
    HumanB(const std::string& name);
    ~HumanB();
    void attack() const;
    void setWeapon(Weapon& weapon);

private:
    std::string name;
    Weapon* weapon;
};

#endif
