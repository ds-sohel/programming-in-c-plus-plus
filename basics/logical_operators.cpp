#include <iostream>
using namespace std;

int main() {
    bool a = true, b = false;

    // Logical AND
    cout << "a && b = " << (a && b) << endl;

    // Logical OR
    cout << "a || b = " << (a || b) << endl;

    // Logical NOT
    cout << "!a = " << (!a) << endl;
    cout << "!b = " << (!b) << endl;

    return 0;
}