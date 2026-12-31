#include <iostream>
using namespace std;

int main() {
    int n = 6;
    for (int i = 0; i < n; i++){
        cout << i+1 << " ";
    }

    cout << "\nReverse" << endl;

    for (int i = n; i > 0; i--){
        cout << i << " ";
    }
    return 0;
}