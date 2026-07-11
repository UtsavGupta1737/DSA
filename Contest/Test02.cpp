#include<iostream>
#include<string>
#include<algorithm>
#include<cmath>
using namespace std;



class Solution {
public:
    int countKthRoots(int l, int r, int k) {
        int count = 0;
        
        double end = pow(r, 1.0 / k);
        cout << 1.0 / k << endl;
        cout << end << endl;
        end = (int)end;

        for(int i = 0; i <= end; i++){
            int y = pow(i,k);
            cout << y << endl;
            if(l <= y && y <= r) count++;
        }

        return count;
    }
};

int main(){
    Solution sol;
    cout << sol.countKthRoots(30, 64, 3);
}