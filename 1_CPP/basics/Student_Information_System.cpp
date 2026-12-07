#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    int roll_no;
    float OS;
    float DS;
    float DMS;
    float DBMS;
    float OOPS;

    float total = 0;
    float percentage;
    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter your roll number: ";
    cin >> roll_no;
    
    cout << "Enter your DS marks: " ;
    cin >> DS;

    cout << "Enter your OS marks: " ;
    cin >> OS;

    cout << "Enter your DMS marks: " ;
    cin >> DMS;

    cout << "Enter your OOPS marks: " ;
    cin >> OOPS;

    cout << "Enter your DBMS marks: " ;
    cin >> DBMS;

    total = OS + DS + DMS + DBMS + OOPS;
    percentage = total / 5;

    if (percentage >= 40){
        cout << "PASS";
    }
    else{
        cout << "FAIL";
    }


    cout << "Total percentage = " << percentage << "%" << endl;
    cout << "Total marks(out of 500)= " << total;
    return 0;
}