#include <iostream>
using namespace std;

int main() {
    int n = 20;
    // if else if statement
    if (n == 15){
        cout << n << " is greater than 15!" << endl;
    } else if (n == 30) {
        cout << n << " is not greater than 15!" << endl;
    } else {
        cout << n << " is not equal to 15 or 30!" << endl;
    }

    int m = 50;
    // if else if statement
    if (m < n){
        cout << m << " is less than " << n << endl;
    } else if ( m > n){
        cout << n << " is less than " << m;
    } else {
        cout << m << " & " << n << "is equal!";
    }
    return 0;
}