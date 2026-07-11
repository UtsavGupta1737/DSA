#include<iostream>
using namespace std;

int main(){
    cout << "Enter a number > " << endl;
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= i; j++){
            if(i%2 == 0){
                cout << static_cast<char>(65 + j - 1);
            } 
            else{
                cout << j;
            }
        }
        cout << endl;
    }
}