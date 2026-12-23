#include <iostream>
using namespace std;

class Number {
    int x;

public:
    Number(int a) {
        x = a;
    }

    operator int() {
        return x;
    }

    void display() {
        cout << "Value: " << x << endl;
    }
};

int main() {
    int a = 10;

    Number n = a;
    n.display();

    int b = n;
    cout << "Converted integer: " << b;

    return 0;
}