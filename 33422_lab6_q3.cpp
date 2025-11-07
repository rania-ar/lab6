
#include <iostream>
using namespace std;
int main()
{
    int value = 0;
    int arr[6];
    int total = 0;
    for (int i = 0; i < 6;i++) {
        cout << "Enter element: ";
        cin >> value;
        arr[i] = value;
    }
    for (int i = 0; i < 6;i++) {
        int temp = 5 - i;
        if (arr[i] == arr[temp]) {
            total = total + 1;
        }
    }
    if (total == 6) {
        cout << "Array is Symmetrical.";

    }
    else {
        cout << "Not symmetric.";
    }
}

