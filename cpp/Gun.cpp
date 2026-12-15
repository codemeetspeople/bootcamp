#include <iostream>

struct Gun {
    std::string title;
    int capacity;
    int amount;
}

void describeGun(struct& Gun gun) {
    std::cout << gun.title;
    std::cout << " (" << gun.capacity << "/";
    std::cout << gun.amount << ")";
}

int main() {
    struct Gun beretta = {"Beretta", 9, 0};
    
    describeGun(beretta);
    
    return 0;
}