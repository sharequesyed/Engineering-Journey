//Today i'm learning about sorting algorithms in c++;

#include <iostream>
using namespace std;

int main() {
    /* //1. Bubble sort
    //it compares adjacent elements, and swaps them
    int arr[] = {5,3,8,2,6,9,0,7};
    int n = sizeof(arr)/sizeof(arr[0]);       //for size of the array

    for (int i=0; i<n-1;i++){                //outer loop for number of passes
        for (int j=0; j<n-i-1;j++){         //inner loop for comparing adjacent elements
            if (arr[j] > arr[j+1]){          //if the current element is greater than the next element 
                //swap
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }

            
        }
    }
    for (int i=0; i<n; i++){
        cout << arr[i] << " ";
    } */


    /* //Selection sort
    //it selects the minimum element from the unsorted array and swaps it with the first element and so no
    int arr[] = {56,45,23,74,3,76,9,12,10};
    int n = sizeof(arr)/sizeof(arr[0]);

    for (int i=0; i<n-1; i++){

        int minIndex = i;  //assuming the first element is the minimum

        for (int j=i+1; j<n; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;  //real minimum element index
            
            }
        }
        //swapping the minimum element with the first element
        int temp= arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }

    for (int i = 0; i<n; i++){
        cout << arr[i] << " ";
    } */

 /*    //Insertion sort
    //treat 1st element as sorted and insert the next element in the sorted array at the correct position
    int arr[] = {5,4,7,3,9,0,1};
    int n = sizeof(arr)/sizeof(arr[0]);

    for(int i = 1; i < n; i++) {

        int key = arr[i];        //first element as sorted
        int j = i - 1;           //j = i-1 is the previous element    

        while(j >= 0 && arr[j] > key) {         

            arr[j+1] = arr[j];         //swao
            j--;

        }

        arr[j+1] = key;
    }

    cout << "Sorted array: ";

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    } */

    /* //question practice

    const int SIZE = 5;
    int arr[SIZE];
    int i,j;

    cout << "Enter five integers: ";
    for (i=0; i<SIZE; i++){
        cin >> arr[i];
    }

    for (i=1; i<SIZE; i++){
        int key = arr[i];
        j = i-1;

        while (j>=0 && arr[j]>key ){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
    cout << "Sorted integers by using insertion sort";
    for (i=0; i<SIZE; i++){
        cout << arr[i] << " ";
    } */

    //Merge sort
    //divide and sort the divided blocks and then merge them after sorting

    return 0;
}