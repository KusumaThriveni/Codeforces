#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin>>N;
    int sum=0;
    for(int i=1;i<=N;i++){
        string s;
        cin>>s;
        if(s=="Tetrahedron"){
            sum=sum+4;
        }
        else if(s=="Cube"){
            sum=sum+6;        }
            else if(s=="Octahedron"){
                sum=sum+8;
            }
            else if(s=="Dodecahedron"){
                sum=sum+12;
            }
            else if(s=="Icosahedron"){
                sum=sum+20;
            }
            else
            sum=sum+0;
    }
    cout<<sum;
}