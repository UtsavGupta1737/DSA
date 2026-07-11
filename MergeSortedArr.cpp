#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>nums1 = {1, 2, 3, 0, 0, 0 };
    vector<int>nums2 = { 2, 5, 6 };
    int m = 3, n = 3;
    int idx = nums1.size() - 1, aP = m - 1, bP = n - 1;
    while(bP >= 0){
        if(nums1[aP] > nums2[bP]){
            nums1[idx] = nums1[aP];
            aP--;
            idx--;
        }
        else{
            nums1[idx] = nums2[bP];
            bP--;
            idx--;
        }
    } 
    for(int val:nums1){
        cout << val << " " ;
    }
}