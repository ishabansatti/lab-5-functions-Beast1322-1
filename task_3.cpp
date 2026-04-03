#include <iostream>
using namespace std;

int multiply(const int &a, const int &b) {
    return a * b;
}

int main() {
    int x = 6, y = 7;
    cout << "Product of " << x << " and " << y << " = " << multiply(x, y) << endl;
    return 0;
}
