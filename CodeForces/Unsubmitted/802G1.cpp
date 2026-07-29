// 802G1.cpp

// This file is part of CodeForces

#include <bits/stdc++.h>
using namespace std;

int main(){
    string input_str;
    cin >> input_str;
    int hpos = input_str.find('h');
    int epos = input_str.find('e', hpos+1);
    int ipos = input_str.find('i', epos+1);
    int dpos = input_str.find('d', ipos+1);
    int iapos = input_str.find('i', dpos+1);
    if (hpos != std::string::npos && epos != std::string::npos && ipos != std::string::npos && dpos != std::string::npos && iapos != std::string::npos) {
        cout << "YES";
    } 
    else {
        cout << "NO";
    }
}