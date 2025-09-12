/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbaidaou <nbaidaou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 14:08:21 by nbaidaou          #+#    #+#             */
/*   Updated: 2025/09/12 14:08:22 by nbaidaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
int main() {
    int N = 5;
    Zombie* horde = zombieHorde(N, "HordeMember");
    for (int i = 0; i < N; ++i)
        horde[i].announce();
    delete[] horde;
    return 0;
}