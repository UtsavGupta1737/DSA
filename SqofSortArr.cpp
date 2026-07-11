#include<iostream>
#include<vector>
using namespace std;


int main(){
    vector<int> nums = {-4, -1, 0, 3, 10};

    int st = 0, n = nums.size(), end = n-1;
    vector<int> ans;
    ans.resize(n);
    for(int i = n-1; i >= 0; i--){
        nums[st] = (nums[st] < 0)? (-1 * nums[st]) : nums[st];
        if(nums[st] < nums[end]){
            ans[i] = ((nums[end])*(nums[end]));
            end--;
        }
        else{
            ans[i] = ((nums[st])*(nums[st]));
            st++;
        }
    }
    for(int val:ans){
        cout << val << " ";
    }


    
}