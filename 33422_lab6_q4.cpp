
#include<iostream>
#include<ctime>
#include<algorithm>
    using namespace std;
    int main() {
        srand(time(0));
        double total = 0;
        double ran[6];
        for (int i = 0;i < 6;i++) {

            ran[i] = (double)rand() / RAND_MAX;
            total = total + ran[i];
            cout << "Array elements are: " << ran[i] << "\n";



        }

        double avg = total/ 6;
        cout << "Sum is : " << total<<"\n";
        cout << "Average is " << avg;
    
}
