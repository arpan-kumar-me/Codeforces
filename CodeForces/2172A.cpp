// 2172A.cpp

// This file is part of CodeForces

#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v1;
    int g;
    int c;
    int l;
    cin >> g >> c >> l;
    v1.push_back(g);
    v1.push_back(c);
    v1.push_back(l);
    sort(v1.begin(),v1.end());
    if(v1[2]-v1[0]<10){
        cout << "final " <<v1[1];
    }
    else{
        cout << "check again";
    }

}