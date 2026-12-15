#include <iostream>

struct Gun {
    private:
        std::string title;
        int capacity;
        int amount;

    public:
        Gun(std::string title, int capacity, int amount) {
            this->title = title;
            this->capacity = capacity;
            this->amount = amount;
        }

        const std::string& getTitle() const {
            return this->title;
        }

        const int getAmount() const {
            return this->amount;
        }

        const int getCapacity() const {
            return this->capacity;
        }

        void reload() {
            this->amount = this->capacity;
        }

        void bang() {
            if ( this->amount == 0 ) {
                std::cout << "No ammo!" << std::endl;
                return;
            }
            this->amount -= 1;
            std::cout << "Bang!" << std::endl;
        }
};

std::ostream& operator<<(std::ostream& out, const struct Gun& gun) {
    out << gun.getTitle() << " (" << gun.getCapacity() << "/";
    out << gun.getAmount() << ")";

    return out;
}

int main() {
    struct Gun beretta("Beretta", 9, 0);

    std::cout << beretta << std::endl;
    beretta.reload();
    std::cout << beretta << std::endl;
    beretta.bang();
    std::cout << beretta << std::endl;
    
    return 0;
}