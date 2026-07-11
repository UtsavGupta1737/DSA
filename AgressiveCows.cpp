#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool isValid(vector<int>&arr, int m, int n, int mid){
    int currentPos = 0;
    int cows = 1;
    for(int i = 1; i < n; i++){
        int distance = arr[i] - arr[currentPos];
        if(distance >= mid){
            currentPos = i;
            cows++;
        }
        if(cows == m)
            return true;
    }
    return false;
}


int findAns(vector<int>arr, int m, int n){
    sort(arr.begin(), arr.end());
    int ans;
    int st = 0, mid, end = (arr[n-1] - arr[0]);
    while(st <= end){
        mid = st + (end - st) / 2;
        if(isValid(arr, m, n, mid)){
            st = mid + 1;
            ans = mid;
        }
        else{
            end = mid - 1;
        }
    }
    return ans;
}


 
int main(){
    vector<int> arr = {1, 2, 8, 4, 9};
    int n = arr.size(), m = 3;
    cout << findAns(arr, m, n) << endl;
    return 1;
}