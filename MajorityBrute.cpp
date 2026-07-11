#include <iostream>
#include <vector>
using namespace std;


int main(){
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};
    int n = nums.size();
    int flag;
    for(int val1 : nums){
        flag = 0;
        for(int val2 : nums){
            if(val1 == val2){
                flag++;
            }
        }
        
        if(flag > (n/2)){
            cout << "the majority number is = " << val1 << endl;
            cout << "First no. is = " << nums.front();
            break;
        }
    }
}