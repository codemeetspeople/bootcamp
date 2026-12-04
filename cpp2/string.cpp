#include <iostream>

int main() {
    std::string username = "caiman";
    std::string password;
    std::cin >> password;

    std::cout << username << std::endl;
    std::cout << username[1] << std::endl;
    std::cout << "len(" << username << ") = " << username.length() << std::endl;

    if ( username == password ) {
        std::cout << username << " is equal to " << password << std::endl;
    } else {
        std::cout << username << " is not equal to " << password << std::endl;
    }

    return 0;
}