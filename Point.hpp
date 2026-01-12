#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>

class Point {
private:
    double x;
    double y;

public:
    // Constructeurs
    Point();
    Point(double x, double y);

    // Getters
    double getX() const;
    double getY() const;

    // Opérateurs membres
    Point operator+(const Point& other) const;
    Point operator-(const Point& other) const;
    bool operator==(const Point& other) const;
    Point& operator=(const Point& other);

    // Opérateurs friend pour << et >>
    friend std::ostream& operator<<(std::ostream& os, const Point& p);
    friend std::istream& operator>>(std::istream& is, Point& p);
};

#endif // POINT_HPP

