#include <iostream>
using namespace std;

int main() {
    int a = 5;

    cout << "a = " << a << endl;

    // Unary plus operator (+)
    cout << "+a = " << +a << endl;

    // Unary minus operator (-)
    cout << "-a = " << -a << endl;

    // Pre-increment operator (++)
    cout << "++a = " << ++a << endl;

    // Post-decrement operator (--)
    cout << "a-- = " << a-- << endl;

    // Logical NOT operator (!)
    cout << "!a = " << !a << endl;

    // Bitwise NOT operator (~)
    cout << "~a = " << ~a << endl;

    // Address-of operator (&)
    int* ptr = &a;

    // Dereference operator (*)
    cout << "*ptr = " << *ptr << endl;

    // Sizeof operator
    cout << "sizeof(char) = " << sizeof(char);

    return 0;
}