#include <iostream> 
#include <climits> // This is added to access INT_MIN
#include <vector>
using namespace std;

int main(){
    // int arr[] = {3, -4, 5, 4, -1, 7, -8};
    vector<int> nums = {3, -4, 5, 4, -1, 7, -8};

    int maxSum = INT_MIN, currentSum = 0; // max sum is initialised with int min because of an ede case of 
    // all element being negative
    
    for(int val : nums){
        currentSum += val;
        maxSum = max(maxSum, currentSum);
        if(currentSum < 0){
            currentSum = 0;
        }
    }

    cout << "Max sum is = " << maxSum;
}