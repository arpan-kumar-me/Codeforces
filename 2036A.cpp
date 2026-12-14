// 2036A.cpp

// This file is part of CodeForces

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n_melody;
    cin >> n_melody;
    for(int i_melody = 0;i_melody<n_melody;i_melody++){
        int melody_length;
        cin >> melody_length;
        vector<int> melody;
        for(int i_note = 0;i_note<melody_length;i_note++){
            int note;
            cin >> note;
            melody.push_back(note);
        }
        for(int i_note=0;i_note<melody_length-1;i_note++){
            if (abs(melody[i_note+1]-melody[i_note]) == 5 || abs(melody[i_note+1]-melody[i_note]) == 7) {
                continue;
            }
            else{
                cout << "NO" <<endl;
                goto end;
            }}
            cout << "YES" <<endl;
        end:
        continue;

    }
    }

