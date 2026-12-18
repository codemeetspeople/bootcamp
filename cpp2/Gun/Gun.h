#include <iostream>

class OutOfAmmoException {};

class Gun {
    private:
        std::string title;
        int amount;
        int capacity;

    public:
        Gun(std::string title, int amount, int capacity);

        const std::string getTitle() const;
        const int getAmount() const;
        const int getCapacity() const;

        void reload();
        void bang();
};

std::ostream& operator<<(std::ostream& out, const class Gun& gun);