#include <iostream>
using namespace std;

int main() {
    int physicsMarks[4];

    physicsMarks[0] = 80;
    physicsMarks[1] = 75;
    physicsMarks[2] = 90;
    physicsMarks[3] = 85;

    int chemMarks[] = {70, 65, 88, 92};

    cout << "Physics Marks:" << endl;

    for(int i = 0; i < 4; i++) {
        cout << physicsMarks[i] << endl;
    }

    cout << "Chemistry Marks:" << endl;

    for(int i = 0; i < 4; i++) {
        cout << chemMarks[i] << endl;
    }

    physicsMarks[1] = 95;
    chemMarks[2] = 99;

    cout << "Updated Physics Marks:" << endl;

    for(int i = 0; i < 4; i++) {
        cout << physicsMarks[i] << endl;
    }

    int* p = chemMarks;

    cout << "Updated Chemistry Marks:" << endl;

    for(int i = 0; i < 4; i++) {
        cout << *(p+i) << endl;
    }

    return 0;
}
