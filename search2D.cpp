#include<vector>
#include<iostream>
using namespace std;


bool searchMatrix(vector<vector<int>>& mat, int target) {
    // Finding Correct row
    int m = mat.size(), n = mat[0].size();
    int sR = 0, eR = m - 1, mR;
    while (sR <= eR) {
        mR = sR + (eR - sR) / 2;
        if (mat[mR][0] <= target && target <= mat[mR][n - 1]) {
            break;
        } else if (mat[mR][0] < target)
            sR = mR + 1;
        else
            eR = mR - 1;
    }
    // The target is most probable in mR th row
    int st = 0, end = n - 1, mid;
    while (st <= end) {
        mid = st + (end - st) / 2;
        if (mat[mR][mid] == target)
            return true;
        else if (mat[mR][mid] < target)
            st = mid + 1;
        else
            end = mid - 1;
    }
    return false;
}


int main(){
    vector<vector<int>> mat = {{1}, {3}, {5}};
    if(searchMatrix(mat, 3)){
        cout << "true" << endl;
    }
    else
        cout << "false";
    return 0;
}