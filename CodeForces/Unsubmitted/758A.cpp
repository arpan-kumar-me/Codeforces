// 758A.cpp

// This file is part of CodeForces

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> input_vector(n);
    for (int i = 0; i < n; i++) {
        cin >> input_vector[i];
    }

    sort(input_vector.begin(), input_vector.end());
    int max_inc;
    max_inc = input_vector[n-1];

    int sumval=0;
    for (int j = 0; j < n; j++) {
        sumval += (max_inc - input_vector[j]);
    }

    cout << sumval;}