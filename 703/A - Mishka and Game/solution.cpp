#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int N;
    cin>>N;
    int m=0,c=0;
    for(int i=1;i<=N;i++){
        int a,b;
        cin>>a>>b;
        if(a>b)
        m=m+1;
        if(a<b)
        c=c+1;
    }
    if(m>c)
    cout<<"Mishka";
    else if(m<c)
    cout<<"Chris";
    else
    cout<<"Friendship is magic!^^";
}