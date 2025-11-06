#ifndef VEC3_HEADER
#define VEC3_HEADER

#include <cmath>
#include <iostream>
#include <array>

class Vec3
{
    public:
        std::array<double, 3> elements_;

        Vec3() : elements_{0, 0, 0} {};
        Vec3(double elem1, double elem2, double elem3)
            : elements_{elem1, elem2, elem3} {};

        double Get_X() const
        {
            return elements_.at(0);
        }
        double Get_Y() const
        {
            return elements_.at(1);
        }
        double Get_Z() const
        {
            return elements_.at(2);
        }

        Vec3 operator-() const
        {
            return Vec3(-Get_X(), -Get_Y(), -Get_Z());
        }
        double operator[](int element_index) const
        {
            return elements_.at(element_index);
        }
        double& operator[](int element_index)
        {
            return elements_.at(element_index);
        }

        Vec3& operator+=(const Vec3& vector)
        {
            elements_.at(0) += vector.Get_X();
            elements_.at(1) += vector.Get_Y();
            elements_.at(2) += vector.Get_Z();

            return *this;
        }
        Vec3& operator*=(double t)
        {
            elements_.at(0) *= t;
            elements_.at(1) *= t;
            elements_.at(2) *= t;

            return *this;
        }
};

#endif