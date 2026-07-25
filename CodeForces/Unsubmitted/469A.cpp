// 469A.cpp

// This file is part of CodeForces

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    set <int> s1;
    int m;
    cin >> m;
    for(int i=0;i<m;i++){
        int f;
        cin >> f;
        s1.emplace(f);
    }
    int l;
    cin >> l;
    for(int j=0;j<l;j++){
        int u;
        cin >> u;
        s1.emplace(u);
    }
    if(s1.size()==n){
        cout<<"I become the guy.";
    }
    else{
        cout<<"Oh, my keyboard!";
    }
}