#include <iostream>
using namespace std;

int main() {
    int n = 50;
    switch (n)
    {
    case 100:
        cout << n <<  " is equal to 100";
        break;
    case 200:
        cout << n  << " is equal to 200";
    default:
        cout << n << " is not equal to 100 or 200";
        break;
    }
    return 0;
}