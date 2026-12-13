#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int T;
    cin>>T;
 
    for(int i=1;i<=T;i++){
        int N;
        cin>>N;
 
        int A[N];
        for(int i=0;i<N;i++){
            cin>>A[i];
        }
 
        int B[N];
        int j=0;
        int c=0;
 
        for(int i=0;i<N;i++){
            if(A[i]==1){
                B[j++]=c;
                c=0;
            }
            else{
                c++;
            }
        }
 
        B[j++]=c;
 
        int m=B[0];
 
        for(int k=0;k<j;k++){
            if(m<B[k])
                m=B[k];
        }
 
        cout<<m<<"
";
    }
}