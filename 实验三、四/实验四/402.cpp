#include <iostream>
using namespace std;

void bubbleSort(double arr[], int size) {
    bool changed = true;
    do {
        changed = false;
        for (int j = 0; j < size - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                double temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                changed = true;
            }
        }
        size--;
    } while (changed);
}

int main() {
    const int SIZE = 10;
    double numbers[SIZE];

    cout << "请输入" << SIZE << "个双精度数: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> numbers[i];
    }

    bubbleSort(numbers, SIZE);

    cout << "Sorted numbers: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}