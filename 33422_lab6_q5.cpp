

#include <iostream>
using namespace std;
int main()
{
    double student[10];
    double pass[10] = { 0,0,0,0,0,0,0,0,0,0 };
    double fail[10]={0,0,0,0,0,0,0,0,0,0};
    int ans;
    double sumf = 0;
    double sump = 0;
    double marks;
    int cf = 0;
    int cp = 0;
  
        for (int i = 0; i < 10; i++) {
            cout << "Enter the marks of student: ";
            cin >> marks;
            student[i] = marks;
            if (marks >= 0 && marks < 5) {
                fail[i] = marks;
                sumf = sumf + marks;
                cf = cf + 1;
            }
            else {
                pass[i] = marks;
                sump = sump + marks;
                cp = cp + 1;
            }



        }
       for (int i = 0; i < 10;i++) {
            cout << pass[i] << "\t";
        }
        for (int i = 0; i < 10;i++) {
            cout<< fail[i] << "\t";
        }



    
    double avgf = sumf / cf;
    double avgp = sump / cp;
    cout << "Average of pass array: " << avgp << "\n";
    cout << "Avergae of fail: " << avgf << "\n";
    cout << "Pass= " << cp << "\n";
    cout << "Fail = " << cf << "\n";


  

}

