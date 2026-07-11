#include<iostream>
using namespace std;

void insSort(int arr[], int n){

    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}


int main(){
    int arr[10] = {1, 2, 5, 4, 7, 44, 51, 66, 332, 78};
    insSort(arr, 10);

    for (int i = 0; i < 10; i++)
    {
        cout << arr[i] << " ";
    }
}