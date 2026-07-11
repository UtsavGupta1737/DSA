#include<iostream>
#include<vector>
using namespace std;

int countPrime(int n){
    // asuming all no. are prime
    int count;
    vector<bool> isPrime(n + 1, true);
    for(int i = 2; i < n; i++){
        if(isPrime[i]){
            count++;
            for(int j = i * 2; j < n; j = j + i){
                isPrime[j] = false;
            }
        }
    }
    return count;
}




int main(){
    // To find no of prime in range
    int n = 50;
    cout << "The no. of prime is" << countPrime(n);
}