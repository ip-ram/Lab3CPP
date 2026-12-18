#include <iostream>


#include "gun.hpp"

Gun::Gun():
_bullet(5)
{}

Gun::Gun(int bullet_count):
_bullet(bullet_count)
{}

void Gun::TryShoot() {
    if (_bullet > 0) {
        std::cout << "Bang!";
        _bullet--;
    } else {
        std::cout << "Clack!";
    };
}

void Task5_1() {
    Gun gun = Gun(3);

    gun.TryShoot();
    std::cout << std::endl;
    gun.TryShoot();
    std::cout << std::endl;
    gun.TryShoot();
    std::cout << std::endl;
    gun.TryShoot();
    std::cout << std::endl;
    gun.TryShoot();
    std::cout << std::endl;
}
