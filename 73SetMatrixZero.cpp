#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();
        vector<int> rows(m, 1);
        vector<int> cols(n, 1);

        // First find zeros then do anything 
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(arr[i][j] == 0){
                    rows[i] = 0;
                    cols[j] = 0;
                }
            }
        }
        for(int i = 0; i < m; i++){
            if(rows[i] == 0){
                for (int j = 0; j < n; j++)
                    arr[i][j] = 0;
            }
        }
        for(int j = 0; j < n; j++){
            if(cols[j] == 0){
                for(int i = 0; i < m; i++)
                    arr[i][j] = 0;
            }
        }
    }
};

int main(){
    Solution s;
    // vector<vector<int>> matrix = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};
    vector<vector<int>> matrix = {{0,1,2,0},{3,4,5,2},{1,3,1,5}};
    s.setZeroes(matrix);
    for(vector<int> a:matrix){
        for(int b:a){
            cout << b << " ";
        }
        cout << "\n";
    }
    

}