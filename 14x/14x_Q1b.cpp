/*
b) Now add a member function named distanceTo() that takes another Point2d as a parameter, and calculates the distance between them. Given two points (x1, y1) and (x2, y2), the distance between them can be calculated using the formula std::sqrt((x1 - x2)*(x1 - x2) + (y1 - y2)*(y1 - y2)). The std::sqrt function lives in header cmath.

The following program should run:

#include <cmath>
#include <iostream>

int main()
{
    Point2d first{};
    Point2d second{ 3.0, 4.0 };

    first.print();
    second.print();

    std::cout << "Distance between two points: " << first.distanceTo(second) << '\n';

    return 0;
}

This should print:

Point2d(0, 0)
Point2d(3, 4)
Distance between two points: 5

*/

#include <cmath>
#include <iostream>

class Point2d
{
    double m_x{ 0.0 };
    double m_y{ 0.0 };

    public:
    Point2d(double x=0.0, double y=0.0)
        : m_x{ x }, m_y{ y }
        {
        }
    void print() const
    {
        std::cout
            << "Point2d(" << m_x << ", " << m_y << ")\n";
    }

    double distanceTo(const Point2d& other)
    {
        return std::sqrt
            ((m_x - other.m_x)*(m_x - other.m_x) + 
            (m_y - other.m_y)*(m_y - other.m_y));
    }
};


int main()
{
    Point2d first{};
    Point2d second{ 3.0, 4.0 };

    first.print();
    second.print();

    std::cout 
        << "Distance between two points: "
        << first.distanceTo(second) << '\n';
    
    return 0;
}
