#include <iostream>
#include <string>
using namespace std;

void printType(int x)    { cout << x << " is an Integer" << endl; }
void printType(double x) { cout << x << " is a Double"   << endl; }
void printType(char x)   { cout << x << " is a Char"     << endl; }
void printType(string x) { cout << x << " is a String"   << endl; }

int main() {
    printType(42);
    printType(3.14);
    printType('A');
    printType(string("Hello"));
    return 0;
}
