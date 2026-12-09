#include <iostream>
#include <string>
#include <vector>
using namespace std;

/*int main(){
    int marks[5];
    int sum = 0;
    
    for (int i=0; i<5 ; i++){
        cout << "Enter marks: ";
        cin >> marks[i];
      } 
    for (int i=0; i<5; i++){
        sum += marks[i];
        
    }
    for (int i=0; i<5; i++){
        cout << sum;
    }
    return 0;
}*/

int main(){
    int n, i;
    cout << "Enter the number of elements to be added: ";
    cin >> n;

    vector<int> arr(n);
    int sum = 0;
    int averageNum = 0;

    cout << "Enter the elements: ";
    for (i=0; i<n; i++){
    cin >> arr[i];
    sum += arr[i];
    averageNum = sum / n;
    }

    int maxNum = arr[0];
    for (i=0; i<n; i++){
        if (arr[i]> maxNum){
            maxNum = arr[i];
        }
    }

    int minNum = arr[0];
    for (i=0; i<n; i++){
        if (arr[i] < minNum){
            minNum = arr[i];
        }
    }

    cout << "Sum = " << sum << endl;
    cout << "Average = " << averageNum << endl;
    cout << "Max number = " << maxNum << endl;
    cout << "Min number = " << minNum << endl;

    return 0;
}