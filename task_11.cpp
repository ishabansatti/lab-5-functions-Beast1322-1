#include <iostream>
using namespace std;

// Square
int area(int side) {
    return side * side;
}

// Rectangle
int area(int length, int width) {
    return length * width;
}

// Circle
double area(double radius) {
    return 3.14159 * radius * radius;
}

int main() {
    cout << "Square area   (side = 5):       " << area(5)      << endl;
    cout << "Rectangle area (4 x 6):         " << area(4, 6)   << endl;
    cout << "Circle area   (radius = 3.5):   " << area(3.5)    << endl;
    return 0;
}
