

#include <iostream>
using namespace std;

int main()
{
    int arr1[5];
    int arr2[5];
    int s1 = 0;
    int s2 = 0;
    int commonarr[10] = {0,0,0,0,0,0,0,0,0,0};

    for (int i = 0; i < 5;i++) {
        cout << "enter the marks of student: ";
        cin >> s1;
        arr1[i] = s1;
    }
    for (int i = 0; i < 5;i++) {
        cout << "enter the marks of the next 5 students: ";
        cin >> s2;
        arr2[i] = s2;
    }
    for (int i = 0;i < 5;i++) {
        for (int j = 0;j < 5;j++) {
            if (arr1[i] == arr2[j]) {
                commonarr[j] = arr2[j];
            }


        }
    }
    for (int i = 0; i < 10; i++) {
        if (commonarr[i] != 0) {
            cout << commonarr[i]<<"\n";
        }
        
    }
}

