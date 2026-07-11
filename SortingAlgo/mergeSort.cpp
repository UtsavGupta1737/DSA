#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& arr, int low, int mid, int high){
    int lb = low;
    int ub = mid + 1;

    vector<int> temp;
    while(lb <= mid && ub <= high){
        if(arr[lb] <= arr[ub]){
            temp.push_back(arr[lb]);
            lb++;
        }
        else{
            temp.push_back(arr[ub]);
            ub++;
        }
    }
    if(lb > mid){   // Left side exhausted
        while(ub <= high){
            temp.push_back(arr[ub]);
            ub++;
        }
    }
    if(ub > high){   // Right side exhausted
        while(lb <= mid){
            temp.push_back(arr[lb]);
            lb++;
        }
    }

    // Copy back Temp
    for(int i = low; i <= high; i++){
        arr[i] = temp[i - low];
    }
}

void mergeSort(vector<int>& arr, int low, int high){
    if(low >= high)
        return;

    int mid = (high + low) / 2;

    // Sort left
    mergeSort(arr, low, mid);

    // Sort Right
    mergeSort(arr, mid+1, high);

    merge(arr, low, mid, high);
}


int main(){
    // vector<int> arr = {50, 64, 84, 22, 1, 8, 94, 74};
    vector<int> arr = {3, 2, 8, 5, 1, 4, 23};

    mergeSort(arr, 0, arr.size() - 1);

    for(int i : arr){
        cout << i << " ";
    }
}