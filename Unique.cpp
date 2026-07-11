#include <iostream>
using namespace std;

int main(){
    int arr[] = {0, 5, 7, 3, 5, 7, 6};
    int flag = 0;

    for (int i = 0; i < 7; i++){
        flag = 0;
        for (int j = 0; j < 7; j++){
            if(arr[i] == arr[j]){
                flag++;
            }
        }
        if(flag == 1){
            cout << arr[i] << " " ;
        }
    }
}