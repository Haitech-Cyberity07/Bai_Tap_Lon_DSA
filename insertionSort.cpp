#include <iostream>
using namespace std;

void insertionSort(int arr[], int n){
    for(int i=1; i<n; i++){
        int key = arr[i];
        int k=-1; // cờ đánh dấu vị trí giá trị key < các phần tử đứng trước
        for(int j=0; j<i; j++){
            if(key<arr[j]){
                k=j;
                break; //thoát luôn vòng lặp khi đã tìm ra vị trí có giá trị nhỏ hơn các phần tử đứng trước 
            }
        }
        if(k!=-1){
            for(int j=i-1; j>=k; j--) arr[j+1] = arr[j]; //dịch các phần tử lớn hơn key lên để lấy chỗ trống chèn key vào
            arr[k] = key; // chèn key vào vị trí mà các giá trị được dàn lui lên 1 đơn vị đó lớn hơn key, và các giá trị đứng trước <= key
        }
    }
}

int main(){
    int arr[] = {8, 6, 7, 3, 2, 9, 20, 1};
    int n = sizeof(arr)/sizeof(arr[0]);
    insertionSort(arr, n);
    cout<<"Sorted array is: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}