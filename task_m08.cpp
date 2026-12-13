#include <iostream>
#include <cmath>
double get_angle(double a, double b, double c) {
    if (a <= 0 || b <= 0 || c <= 0) {
        std::cout << "Error: sides must be greater than zero!" << std::endl;
        return -1;
    }
    if (a + b <= c || a + c <= b || b + c <= a) {
        std::cout << "Error: a triangle with these sides does not exist!" << std::endl;
        return -1;
    }
    double cos_a = (b * b + c * c - a * a) / (2.0 * b * c);
    if (cos_a > 1.0) cos_a = 1.0;
    if (cos_a < -1.0) cos_a = -1.0;
    double angle_rad = std::acos(cos_a);
    double angle_deg = angle_rad * 180.0 / M_PI;
    return angle_deg;
}
int main() {
    std::cout << get_angle(5., 4., 3.) << " degrees" << std::endl;
    return 0;
}
