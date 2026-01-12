#include "Point.hpp"

// Constructeur par defaut
Point::Point() : x(0.0), y(0.0) {
}

// Constructeur parametre
Point::Point(double x, double y) : x(x), y(y) {
}

// Getters
double Point::getX() const {
    return x;
}

double Point::getY() const {
    return y;
}

// Operateur d'addition
Point Point::operator+(const Point& other) const {
    return Point(x + other.x, y + other.y);
}

// Operateur de soustraction
Point Point::operator-(const Point& other) const {
    return Point(x - other.x, y - other.y);
}

// Operateur de comparaison
bool Point::operator==(const Point& other) const {
    return (x == other.x) && (y == other.y);
}

// Operateur d'affectation
Point& Point::operator=(const Point& other) {
    // Gerer l'auto-affectation
    if (this != &other) {
        x = other.x;
        y = other.y;
    }
    return *this;
}

// Operateur d'affichage (friend)
std::ostream& operator<<(std::ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

// Operateur de lecture (friend)
std::istream& operator>>(std::istream& is, Point& p) {
    is >> p.x >> p.y;
    return is;
}
