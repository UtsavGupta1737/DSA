#include<iostream>
#include<vector>
using namespace std;

vector<int> plusOne(vector<int>& digits) {
    int carry = 1;
    int n = digits.size();
    for(int i = n-1; carry == 1; i--){
        cout << "i is " << i << endl;
        // cout << "i is " << i;
        if(i<0){
            vector<int>tempDigi(n+1,0);
            tempDigi[0] = 1;
            return tempDigi;
        }
        int digit = digits[i] + 1;
        if(digit == 10){
            digits[i] = 0;
        }
        else{
            digits[i] = digit;
            carry = 0;
        }
    }
    return digits;
}

int main(){
    vector<int> digits = {9};
    vector<int> output = plusOne(digits);
    for(int val:output){
        cout << val << " ";
    }
}


