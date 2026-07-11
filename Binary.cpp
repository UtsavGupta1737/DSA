#include <iostream>
using namespace std;

int Decitobi(int deciNum){
    int biNum = 0;
    int powof10 = 1;
    for (int i = 0; deciNum != 0; i++){
        biNum += (deciNum % 2) * powof10;
        deciNum /= 2;
        powof10 *= 10;
    }
    return biNum;
}

int Bitodeci(int biNum){
    int deciNum = 0;
    int powof2 = 1;
    for (int i = 0; biNum != 0; i++){
        deciNum += (biNum % 10) * powof2;
        biNum /= 10;
        powof2 *= 2;
    }
    return deciNum;
}

int main(){
    int selection = 0;
    long biNum;
    int deciNum;
    cout << "Chose type of conversion  " << endl;
    cout << "1. Decimal to Binary  " << endl;
    cout << "2. Binary to Decimal  " << endl;
    cin >> selection;
    if(selection == 1){
        cout << "Enter the Decimal number  " << endl;
        cin >> deciNum;
        biNum = Decitobi(deciNum);
        cout << "The Binary Number is " << biNum << endl;
    }
    else if(selection == 2){
        cout << "Enter the Binary number  " << endl;
        cin >> biNum;
        deciNum = Bitodeci(biNum);
        cout << "The Decimal Number is " << deciNum << endl;
    }

    return 0;
}