#include<iostream>
#include<vector>
using namespace std;

bool isValid(vector<int> &arr, int m, int n, int maxPage){
    int stu = 1, pages = 0;

    for (int i = 0; i < n; i++){
        if(pages + arr[i] > maxPage){
            stu++;
            pages = arr[i];
        }
        else
            pages += arr[i];
    }
    return (stu <= m);
}

int allocateBooks(vector<int> &arr, int m, int n){
    if(m>n){
        return -1;
    }
    int sum = 0;
    // Sum calculations 
    for(int val:arr){
        sum += val;
    }
    // New Vector formation of all possible answers
    vector<int> possibleAns;
    
    for (int i = 0; i <= sum; i++){
        possibleAns.push_back(i);
    }
    // Searching possible answer using binary search
    int st = 0, end = sum, mid, ans;
    while(st<=end){
        mid = st + (end - st) / 2;
        
        if(isValid(arr, m, n, mid)){
            // Shift Left
            ans = mid;
            end = mid - 1;
        }
        else{
            // Shift Right
            st = mid + 1;
        }
    }
    return ans;
}
 
int main(){
    // vector<int> vec = {2, 1, 3, 4};
    vector<int> vec = {15, 17, 20};
    int n = vec.size(), m = 2;

    cout << allocateBooks(vec, m, n) << endl;
    return 0;
}