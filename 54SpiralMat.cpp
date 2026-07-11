#include<iostream>
#include<vector>
using namespace std;

vector<int> spiralOrder(vector<vector<int>>& mat) {
    pair<int, int> dir = {0,1};
    vector<int> ans;
    int m = mat.size(), n = mat[0].size();
    int top = 0, right = n - 1, bottom = m - 1, left = 0;
    int i = 0, j = 0;
    while(top <= bottom && left <= right){
        ans.push_back(mat[i][j]);
        // Check bounadry
        if(j == right && dir.second == 1){ 
            dir = {1, 0};
            top++;
        }
        if(i == bottom && dir.first == 1){
            dir = {0, -1};
            right--;
        }
        if(j == left && dir.second == -1){ 
            dir = {-1, 0};
            bottom--;
        }
        if(i == top && dir.first == -1){
            dir = {0, 1};
            left++;
        }

        // move in that dir
        i += dir.first;
        j += dir.second;
    }
    return ans;
}

int main(){
    vector<vector<int>> mat = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    vector<int> ans = spiralOrder(mat);
    for(int val:ans){
        cout << val << " ";
    }
}
