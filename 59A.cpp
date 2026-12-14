// 59A.cpp

// This file is part of CodeForces

#include <bits/stdc++.h>
using namespace std;

int main(){
    int ucase=0;
    int lcase=0;
    string input_str;
    cin >> input_str;;
    for(int i=0;i<input_str.length();i++){
        if(isupper(input_str[i])){
            ucase+=1;
        }
        else if(islower(input_str[i])){
            lcase+=1;
        }
    }
    if(ucase>lcase){{
        transform(input_str.begin(), input_str.end(), input_str.begin(), ::toupper);
        cout << input_str;
    }}
    else if(lcase>=ucase){
        transform(input_str.begin(), input_str.end(), input_str.begin(), ::tolower);
        cout << input_str;
    }
}