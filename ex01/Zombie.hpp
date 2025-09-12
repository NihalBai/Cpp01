/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbaidaou <nbaidaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 14:18:45 by nbaidaou          #+#    #+#             */
/*   Updated: 2025/09/12 14:18:59 by nbaidaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>
#include <iostream>

class Zombie {
public:
    Zombie(std::string name);
    Zombie();
    ~Zombie();
    void announce() const;
    void setName(const std::string& newName);

private:
    std::string name;
};

Zombie* zombieHorde( int N, std::string name );

#endif 