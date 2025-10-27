#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// Function to calculate distance between two points
double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

// Function to calculate radius of circle
double radius(double center_x, double center_y, double point_x, double point_y) {
    return distance(center_x, center_y, point_x, point_y);
}

// Function to calculate circumference
double circumference(double r) {
    const double PI = 3.1416;
    return 2 * PI * r;
}

// Function to calculate area
double area(double r) {
    const double PI = 3.1416;
    return PI * pow(r, 2);
}

int main() {
    double center_x, center_y;
    double point_x, point_y;
    
    cout << "Circle Properties Calculator" << endl;
    cout << "========================================" << endl;
    
    // Get center coordinates
    cout << "Enter the x-coordinate of the center: ";
    cin >> center_x;
    cout << "Enter the y-coordinate of the center: ";
    cin >> center_y;
    
    // Get point on circle coordinates
    cout << "Enter the x-coordinate of a point on the circle: ";
    cin >> point_x;
    cout << "Enter the y-coordinate of a point on the circle: ";
    cin >> point_y;
    
    // Calculate radius
    double r = radius(center_x, center_y, point_x, point_y);
    
    // Calculate diameter
    double diameter = 2 * r;
    
    // Calculate circumference
    double circ = circumference(r);
    
    // Calculate area
    double a = area(r);
    
    // Display results
    cout << "\n========================================" << endl;
    cout << "Circle Properties:" << endl;
    cout << "========================================" << endl;
    cout << fixed << setprecision(4);
    cout << "Radius: " << r << endl;
    cout << "Diameter: " << diameter << endl;
    cout << "Circumference: " << circ << endl;
    cout << "Area: " << a << endl;
    
    return 0;
}