/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbaidaou <nbaidaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 14:08:00 by nbaidaou          #+#    #+#             */
/*   Updated: 2025/09/12 14:08:01 by nbaidaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include   "HumanB.hpp"
#include   "Weapon.hpp"
 
HumanB::HumanB(const std::string& name) : name(name), weapon(NULL) {}
HumanB::~HumanB() {}
void HumanB::attack() const {
    if (weapon)
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
    else
        std::cout << name << " has no weapon to attack with!" << std::endl;
}
void HumanB::setWeapon(Weapon& weapon) {
    this->weapon = &weapon;
}
