// 116A.cpp

// This file is part of CodeForces

#include<bits/stdc++.h>
using namespace std;

int main(){
    string a;
    string b;
    cin >> a;
    cin >> b;
    for(int i=0;i<a.length();i++){
        a[i]=toupper(a[i]);
    }
    for(int j=0;j<b.length();j++){
        b[j]=toupper(b[j]);
    }
    if(a<b){
        cout << -1;
    }
    else if(b<a){
        cout << 1;
    }
    else if(a==b){
        cout<<0;
    }}