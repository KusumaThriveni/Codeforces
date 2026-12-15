#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int T;
    cin>>T;
    for(int i=1;i<=T;i++){
        int a,b;
        cin>>a>>b;
        int A[1000];
        int j=0;
        for(int c=a;c<=b;c++){
            A[j++]=(c-a)+(b-c);
        }
        cout<<*min_element(A,A+j);
        cout<<"
";
    }
}