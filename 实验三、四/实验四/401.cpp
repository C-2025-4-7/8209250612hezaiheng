#include <iostream>
using namespace std;

int main() {
    int nums[10], distinct[10], count = 0;

    cout << "Enter ten numbers: ";
    for (int i = 0; i < 10; i++) {
        cin >> nums[i];
        bool isNew = true;

        for (int j = 0; j < count; j++) {
            if (distinct[j] == nums[i]) {
                isNew = false;
                break;
            }
        }

        if (isNew) {
            distinct[count++] = nums[i];
        }
    }

    cout << "The distinct numbers are: ";
    for (int i = 0; i < count; i++) {
        cout << distinct[i] << " ";
    }
    cout << endl;

    return 0;
}