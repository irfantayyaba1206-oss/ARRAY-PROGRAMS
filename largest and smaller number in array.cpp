#include <iostream>
using namespace std;

int main() {
    int numbers[6] = {12, 45, 7, 89, 23, 5};

    int largest = numbers[0];
    int smallest = numbers[0];

    for(int i = 1; i < 6; i++) {
        if(numbers[i] > largest) {
            largest = numbers[i];
        }

        if(numbers[i] < smallest) {
            smallest = numbers[i];
        }
    }

    cout << "Largest = " << largest << endl;
    cout << "Smallest = " << smallest << endl;

    return 0;
}
