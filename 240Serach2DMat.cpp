#include<iostream>
#include<vector>
using namespace std;

bool searchMatrix(vector<vector<int>>& mat, int target) {
    int n = mat.size();
    int r = 0, c = n - 1;

    while(c >= 0 && r >= 0){
        if(mat[r][c] == target)
            return true;
        else if(mat[r][c] < target)
            return r++;
        else
            return c--;
    }
    return false;
}

int main(){
    vector<vector<int>> mat = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
    cout << (searchMatrix(mat, 0))? "true": "false" ;

}