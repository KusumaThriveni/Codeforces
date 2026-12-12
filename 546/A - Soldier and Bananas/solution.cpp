#include<bits/stdc++.h>
using namespace std;
int main(){
    int k,w;
    long long n;
    cin >>k>>n>>w;
    int p=(w*(w+1))/2;
    long long c=p*k;
    if(c<n)
    cout <<"0";
    else
    cout <<c-n;
    }