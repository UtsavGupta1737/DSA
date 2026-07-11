#include<iostream>
#include<string>
#include<vector>
using namespace std;

int compress(vector<char> &chars){
    int placeHolder = 0, n = chars.size(), freq = 0;
    char img = chars[0];

    for(int i = 0; i < n; i++){
        if(chars[i] == img){     // The element matched
            freq++;
        }
        if(chars[i] != img || i == (n - 1)){
            chars[placeHolder] = img;
            img = chars[i];     // New Image Updated
            if(freq != 1){
                placeHolder++;
                string sNum = to_string(freq);
                for(char ch:sNum){
                    chars[placeHolder] = ch;
                    placeHolder++;
                }
            }
            freq = 1;
            chars[placeHolder] = img;
        }
    }
    return placeHolder + 1;
}




int main(){
    // vector<char> chars = {'h', 'e', 'l', 'l', 'o'};
    vector<char> chars = {'a','a','b','b','c','c','c'};
    int output = compress(chars);
    cout << "The output is " << output <<endl;
    for(char ch:chars){
        cout << ch << " ";
    }
    cout << endl;

    
    // vector<char>chars2 = {"a", "b", "b", "b", "b", "b", "b", "b", "b", "b", "b", "b", "b"};
    // int output = compress(chars2);
    // cout << "The output is " << output <<endl;
    // for(char ch:chars2){
    //     cout << ch << " ";
    // }
    // cout << endl;
}