#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    float osMarks, dsMarks, dmsMarks, dbmsMarks, oopsMarks;
    float total, percentage;
    float max = 0;

    cout << "Enter your name: ";
    getline(cin, name);
    

    cout << "Enter your marks: ";
    cin >> osMarks >> dsMarks >> dmsMarks >> dbmsMarks >> oopsMarks;

    if (osMarks>max){
        max = osMarks;
    }
    
    if (dsMarks>max){
        max = dsMarks;
    }
    
    if (dbmsMarks>max){
        max = dbmsMarks;
    }
    
    if (oopsMarks>max){
        max = oopsMarks;
    }
    
    if (dmsMarks>max){
        max = dmsMarks;
    }


    cout << max;

    total = osMarks + dsMarks + dmsMarks + dbmsMarks + oopsMarks;
    percentage = total / 5;

     if (osMarks < 40){
        cout << "FAIL";
    }
    if (dsMarks < 40){
        cout << "FAIL";
    }
    if (dmsMarks < 40){
        cout << "FAIL";
    }
    if (dbmsMarks < 40){
        cout << "FAIL";
    }
    if (oopsMarks < 40){
        cout << "FAIL";
    }

    else{

    if(90 < percentage < 100){
        cout << "A+";
    }
    else if (80< percentage < 89){
        cout << "A";
    }
    else if (70< percentage < 79){
        cout << "B";
    }
    else if (60< percentage < 69){
        cout << "C";
    }
    else if (40< percentage < 59){
        cout << "D";
    }
    }
    
    
   
            
    return 0;
    
}