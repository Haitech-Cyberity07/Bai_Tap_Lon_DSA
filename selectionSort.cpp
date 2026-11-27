#include <iostream>
using namespace std;

void selectionSort(int arr[], int n){
    for(int i=1; i<n; i++){
        int jMin = i-1;
        for(int j=i-1; j<n; j++){
            if(arr[j]<arr[jMin]) jMin = j;
        }
        if(jMin != i-1){
            int temp = arr[i-1];
            arr[i-1] = arr[jMin];
            arr[jMin] = temp;
        }
    }
}

int main(){
    int arr[] = {8, 6, 7, 3, 2, 9, 20, 1};
    int n = sizeof(arr)/sizeof(arr[0]);
    selectionSort(arr, n);
    cout<<"Sorted array is: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}