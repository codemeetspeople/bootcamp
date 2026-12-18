#include <iostream>
#include "Gun.h"

int main() {
    Gun beretta("Beretta", 9, 0);

    std::cout << beretta << std::endl;
    beretta.reload();
    std::cout << beretta << std::endl;

    for ( int i = 0; i < 10; i++ ) {
        try {
            beretta.bang();
        } catch ( class OutOfAmmoException obj ) {
            break;
        }
    }

    std::cout << beretta << std::endl;

    return 0;
}
