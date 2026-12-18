#include "Gun.h"

Gun::Gun(std::string title, int capacity, int amount) {
    this->capacity = capacity;
    this->amount = amount;
    this->title = title;
}

const std::string Gun::getTitle() const {
    return this->title;
}

const int Gun::getAmount() const {
    return this->amount;
}

const int Gun::getCapacity() const {
    return this->capacity;
}

void Gun::reload() {
    this->amount = this->capacity;
}

void Gun::bang() {
    if ( this->amount == 0 ) {
        throw OutOfAmmoException();
    }
    this->amount -= 1;
    std::cout << "Bang!" << std::endl;
}

std::ostream& operator<<(std::ostream& out, const class Gun& gun) {
    out << gun.getTitle() << " (" << gun.getCapacity() << "/";
    out << gun.getAmount() << ")";

    return out;
}
