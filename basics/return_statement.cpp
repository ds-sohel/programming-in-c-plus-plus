#include <iostream>
using namespace std;

bool isEven(int N){ return N % 2 == 0;}
int main() {
    int N = 21;

    if (isEven(N)){
        cout << "Number is Even!";
    } else {
        cout << "Number is Odd!";
    }
    
    return 0;
}