
#include <iostream>
using namespace std;
int main()
{
    int number = 0;
    cout << "Enter a number 4 digits or more: ";
    cin >> number;
    int x = number % 10;

    int count = 1;
    int count2 = 1;
    int sum = x;
    

    while (number > 9 || number < -9) {
        count = count + 1;
        number /= 10;
        x = number % 10;
        sum = sum + x;
    }
    cout << count << "\n";
    cout << sum<<"\n";
    int y = sum % 10;
    int sum2 = y;
    while (sum > 9 || sum < -9) {
        count2 = count2 + 1;
        sum /= 10;
        y = sum % 10;
        sum2 = sum2 + y;
    }
    cout << count2 << "\n";
    cout <<"Digital root of number: "<< sum2 << "\n";
}
   /* for (int i = 0;i < count + 1;i++) {
       
        number /= 10;
        y = number % 10;
        sum = sum + y;
        cout << sum << "\n";
       

    }
    cout << sum;

}*/
