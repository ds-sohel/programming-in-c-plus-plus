#include <iostream>
using namespace std;

int main() {
    // Continue skip the current number
    
    // Even Number Display
    cout << "Even Number: ";
    for (int i = 0; i < 10; i++)
    {
        if (i % 2 == 1){
            continue;
        }
        cout << i << " ";
    }
    
    // Odd Number Display
    cout << endl << "Odd Number: ";
    for (int j = 0; j < 10; j++)
    {
        if (j % 2 == 0){
            continue;
        }
        cout << j << " ";
    }
    return 0;
}