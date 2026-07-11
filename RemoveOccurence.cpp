#include<iostream>
using namespace std;

string removeOccurrences(string s, string part) {
        int subidx = s.find(part);
        if(subidx < s.length()){
            s.erase(subidx, part.length());
            s = removeOccurrences(s, part);
        }
        return s;
    }

int main(){
    string s = "daabcbaabcbc";
    string part = "abc";
    string tempS = removeOccurrences(s, part);

    cout << "The output is " << endl;
    cout << tempS << endl;
}