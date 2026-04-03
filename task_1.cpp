#include <iostream>
using namespace std;

int square(int n); // Function Prototype

int main() {
    int n = 7;
    cout << "Square of " << n << " = " << square(n) << endl;
    return 0;
}

int square(int n) { // Function Definition
    return n * n;
}
