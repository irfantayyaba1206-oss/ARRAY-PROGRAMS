#include <iostream>
using namespace std;

int main() {
    int stock[5] = {12, 8, 15, 4, 20};

    int oldValue = stock[2];

    stock[2] = stock[2] + 5;

    cout << "Updated stock array:" << endl;

    for(int i = 0; i < 5; i++) {
        cout << stock[i] << endl;
    }

    cout << "Old value: " << oldValue << endl;
    cout << "New value: " << stock[2] << endl;

    return 0;
}
