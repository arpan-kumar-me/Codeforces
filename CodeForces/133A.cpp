// 133A.cpp

// This file is part of CodeForces

#include<bits/stdc++.h>
using namespace std;
int main(){
    string input_str;
    cin >> input_str;
    if(input_str.contains("H") || input_str.contains("Q") || input_str.contains("9")){
        cout << "YES";
    }
    else{
        cout << "NO";
    }}