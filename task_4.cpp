#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int testValues[] = {1, 2, 3, 4, 13, 17, 20, 29};
    for (int v : testValues) {
        cout << v << " is " << (isPrime(v) ? "" : "NOT ") << "prime" << endl;
    }
    return 0;
}
