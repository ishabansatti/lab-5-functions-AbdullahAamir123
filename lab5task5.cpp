#include <iostream>
using namespace std;

int main() {
    int x = 12;
    int y = 5;


    auto calculate = [=]() {
        cout << "Sum: " << x + y << endl;
        cout << "Product: " << x * y << endl;
    };

    calculate();

    return 0;
}