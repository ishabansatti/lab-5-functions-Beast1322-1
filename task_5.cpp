#include <iostream>
using namespace std;

int main() {
    int x = 8, y = 5;

    auto compute = [=]() {
        cout << "Sum:     " << x + y << endl;
        cout << "Product: " << x * y << endl;
    };

    compute();
    return 0;
}
