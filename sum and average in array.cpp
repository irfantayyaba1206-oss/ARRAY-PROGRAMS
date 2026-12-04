#include <iostream>
using namespace std;

int main() {
    int marks[5] = {80, 75, 90, 85, 70};
    int sum = 0;

    for(int i = 0; i < 5; i++) {
        cout << "Marks: " << marks[i] << endl;
        sum = sum + marks[i];
    }

    double average = sum / 5.0;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;

    return 0;
}
