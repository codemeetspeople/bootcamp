#include <iostream>

typedef struct {
    double x;
    double y;
} Point;

bool operator==(const Point& a, const Point& b) {
    return a.x == b.x && a.y == b.y;
}

bool operator!=(const Point& a, const Point& b) {
    return a.x != b.x || a.y != b.y;
}

std::ostream& operator<<(std::ostream& out, const Point& p) {
    out << "(" << p.x << ", " << p.y << ")";
    return out;
}

int main() {
    Point a = {5, 5};
    Point b = {10, 10};

    if ( a != b ) {
        std::cout << a << " is\'t equal to " << b << std::endl;
    } else {
        std::cout << a << " is equal to " << b << std::endl;
    }

    return 0;
}
