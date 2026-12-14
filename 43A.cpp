// 43A.cpp

// This file is part of CodeForces

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int countta=1;
    int countab=0;
    string ta;
    string tb;
    string tx;
    string x;
    string y;
    cin >> ta;
    for(int i=0;i<n-1;i++){
        cin >> tx;
        if(tx==ta){
            countta+=1;
        }
        else{
            y=tx;
            countab+=1;
        }}
        if(countta>countab){
            cout << ta;
        }
        else{
            cout << y;
        }
    }
        
