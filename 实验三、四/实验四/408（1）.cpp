#include <iostream>
#include <cstring>
using namespace std;

int indexof(const char* s1, const char* s2) {
    const char* p1 = s1;
    const char* p2 = s2;

    for (int i = 0; *(p2 + i) != '\0'; i++) {
        const char* temp1 = p1;
        const char* temp2 = p2 + i;

        while (*temp1 != '\0' && *temp2 != '\0' && *temp1 == *temp2) {
            temp1++;
            temp2++;
        }

        if (*temp1 == '\0') {
            return i;
        }
    }

    return -1;
}

int main() {
    const int MAX_LEN = 100;
    char s1[MAX_LEN], s2[MAX_LEN];

    cout << "×Ö·û´®1£º";
    cin.getline(s1, MAX_LEN);

    cout << "×Ö·û´®2£º";
    cin.getline(s2, MAX_LEN);

    int result = indexof(s1, s2);

    if (result != -1) {
        cout << "First match at index: " << result << endl;
    }
    else {
        cout << "Not found" << endl;
    }

    return 0;
}