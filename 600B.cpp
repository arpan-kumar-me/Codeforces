// 600B.cpp

// This file is part of CodeForces

#include <bits/stdc++.h>
using namespace std;

int main(){
    int a_size;
    int b_size;
    cin >> a_size;
    cin >> b_size;
    int arra[a_size];
    for(int i_a=0;i_a<a_size;i_a++){
        int value;
        cin >> value;
        arra[i_a]=value;
    }
    sort(arra,arra+a_size);
    for (int i_b=0; i_b<b_size; i_b++){
        int check;
        cin >> check;
        cout << upper_bound(arra,arra+a_size,check)-arra << " ";
    }
}