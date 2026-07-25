// 670D2.cpp

// This file is part of CodeForces

#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n_ingredient;
    cin >> n_ingredient;
    long long powder;
    cin >> powder;
    long long arr_available[n_ingredient];
    long long arr_needed[n_ingredient];

    for(long long i_n=0;i_n<n_ingredient;i_n++){
        long long needed;
        cin >> needed;
        arr_needed[i_n]=needed;
    }

    for(long long i_a=0;i_a<n_ingredient;i_a++){
        long long value;
        cin >> value;
        arr_available[i_a]=value;
    }

    long long req_powder=0;
    long long powder_left=powder;

    long long mi=100000000001;

    for(long long i_min=0;i_min<n_ingredient;i_min++){
        if(arr_available[i_min]/arr_needed[i_min]<mi){
            mi=arr_available[i_min]/arr_needed[i_min];
        }
    }
    long long n_without=mi;
    long long num=0;
    long long arr_left[n_ingredient];

    for(long long i_left=0;i_left<n_ingredient;i_left++){
        arr_left[i_left]=arr_available[i_left]-(mi*arr_needed[i_left]);}

    for(long long magic=0;magic<n_ingredient;magic++){
        if(arr_needed[magic]-arr_left[magic]>0){
            req_powder+=arr_needed[magic]-arr_left[magic];

    }}
    
    if(powder-req_powder>=0){
        num+=1;
        powder_left=powder_left-req_powder;
        }

    if(num==0){
        cout<<n_without;
    }
    
    else{
        long long i=1;
        while (powder_left>=0)
        {   
            long long sum=accumulate(arr_needed,arr_needed+n_ingredient,0);
            powder_left=powder_left-(sum);
            i+=1;
        }
        cout<<n_without+i-1;


    }
}