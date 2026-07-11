#include<iostream>
#include<string>
using namespace std;

class Solution {
public:
    bool isAdjacentDiffAtMostTwo(string s) {
        int n = s.size();

        for(int i = 1; i < n; i++){
            int a = s[i-1] - '0';
            int b = s[i] - '0';
            cout << a << endl;
            cout << b << endl;
            cout << abs(a - b) << endl;
            if(abs(a - b) > 2){
                return false;
            }
        }
        return true;
    }
};

int main(){
    Solution sol;
    bool ans = sol.isAdjacentDiffAtMostTwo("132");
    if(ans){
        cout << "True";
    }
    else
        cout << "False";
}