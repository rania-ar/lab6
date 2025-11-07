

#include <iostream>
using namespace std;
int main()
{
    int arr[10];
    int val = 0;
    int searchval = 0;
    int num = 0;
    cout << "Enter 10 numbers: ";
    for (int i = 0; i < 10; i++) {
        cin >> val;
        arr[i] = val;
    }
    for (int i = 0;i < 10;i++) {
        cout << arr[i];
    }
    cout << "Enter value to search: ";
    cin >> searchval;
    for (int i = 0; i < 10;i++) {
        if (arr[i] == searchval) {
            num = num + 1;

        }
       

    }
    if (num == 0) {
        cout << "not found";
    }
    else {
        cout << "Found this many times: " << num;
    }

}

