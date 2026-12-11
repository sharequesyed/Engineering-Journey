#include <iostream>
using namespace std;

int main(){
    // linear searching algorithm
    /* int arr[]={10,20,30,40,50};
    int key = 30;

    for (int i=0; i<5; i++){
        if (arr[i]==key){
            cout << "Element found at index: " << i << endl;
        }
    } */

    // binary searching algorithm
    int arr[]={10,20,30,40,50,60,70,80};
    int n=8;
    int key = 30;
    int low=0, high=n-1;
    while (low<=high){
        int mid =(low + high)/2;

        if (arr[mid]==key){
            cout << "Element found at index: " << mid << endl;
            break;
        }
        else if (arr[mid]<key){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }



    return 0;
}