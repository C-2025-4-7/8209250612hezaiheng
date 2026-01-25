#include <iostream>
using namespace std;

int main() {
    const int TOTAL_LOCKERS = 100;
    bool lockers[TOTAL_LOCKERS] = { false };

    for (int student = 1; student <= TOTAL_LOCKERS; student++) {
        for (int locker = student - 1; locker < TOTAL_LOCKERS; locker += student) {
            lockers[locker] = !lockers[locker];
        }
    }

    cout << "打开的储物柜: ";
    bool first = true;
    for (int i = 0; i < TOTAL_LOCKERS; i++) {
        if (lockers[i]) {
            if (!first) cout << " ";
            cout << (i + 1);
            first = false;
        }
    }
    cout << endl;

    return 0;
}