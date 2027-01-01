#include <iostream>
using namespace std;

int main() {
    //nested for loop
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << "i=" << i << " j=" << j << "\n";
        }
    }
    // while nested loop
    int count = 0;
    while (count < 3)
    {
        count++;
        int n = 3;
        do
        {
            cout << "Count=" << count << " ";
            cout << "N=" << n << endl;
            n--;
        } while (n > 0);
        
    }
    
    return 0;
}