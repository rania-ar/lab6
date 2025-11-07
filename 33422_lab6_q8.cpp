

#include <iostream>
using namespace std;
int main()
{
    int a = 0, b = 0, c = 0;
    for (a = -10; a <= 9; a++) {
        for (b = -10; b <= 9;b++) {
            for (c = -10; c <= 9; c++) {
                if (((3 * a) + (7 * b) - (5 * c)) == 10) {
                    cout << "solution:  a= " << a << " b= " << b << " c= " << c << "\n";
                }
            }
        }
    }

}
