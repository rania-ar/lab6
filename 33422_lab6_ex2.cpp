
#include <iostream>
using namespace std;
int main()
{
    double val;
    double arr[6];
    for (int j = 5;j > -1;j--) {
        cout << "Enter value";
        cin >> val;
        arr[j] = val;
        }
    for (int i = 0; i < 6 -1 ; i++) {
        // Last i elements are already in place
        for (int j = 0; j < 6 - i - 1; j++) {
            // Compare adjacent elements
            if (arr[j] < arr[j + 1]) {
                // Swap if they are in the wrong order
                double temp = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = temp;
            }
        }
    }

    for (int i = 0;i < 6;i++) {
        cout << arr[i] << "\t";
    }
     
        
    
}

