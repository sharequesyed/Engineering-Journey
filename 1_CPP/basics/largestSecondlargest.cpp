#include <iostream>
using namespace std;

int main(){

    const int size = 5;
    int arr[size];

    cout << "Enter 5 elements: ";

    for(int i=0; i<size; i++){
        cin >> arr[i];
    }

    int largest = arr[0];
    int secondLargest = arr[0];
    bool foundSecond = false;

    for(int i=1; i<size; i++){

        if(arr[i]>largest){

            secondLargest = largest;
            largest = arr[i];
            foundSecond = true;

        }
        else if(arr[i] < largest && (!foundSecond || arr[i] > secondLargest)){

            secondLargest = arr[i];
            foundSecond = true;

        }
    }

    if(foundSecond){
        cout << "Second largest = " << secondLargest;
    }
    else{
        cout << "No distinct second largest element";
    }

    return 0;
}
