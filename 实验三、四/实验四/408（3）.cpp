#include <iostream>
using namespace std;

void sortArray(int* arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int size;

    cout << "输入元素的个数：";
    cin >> size;

    int* arr = new int[size];

    cout << "输入" << size << "个整数：";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    sortArray(arr, size);

    cout << "排序数组：";
    for (int* p = arr; p < arr + size; p++) {
        cout << *p << " ";
    }
    cout << endl;

    delete[] arr;

    return 0;
}