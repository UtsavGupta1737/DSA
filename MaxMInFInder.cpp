#include <iostream>
using namespace std;

int main(){
    int marks[] = {5, 74, 65, 35, 1, 98, 22, 44, 59, 7, 0};
    int max = 0, min = 0;

    for (int i = 0; i < 11; i++){
        if(marks[i] > max){
            max = marks[i];
        }
        if(marks[i] < min){
            min = marks[i];
        }
    }

    cout << " max is = " << max << "   min is = " << min;
}