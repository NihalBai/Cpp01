#if !defined(ZOMBIE_HPP)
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
