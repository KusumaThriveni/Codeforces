#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a,b,c;
	    cin>>a>>b>>c;
	    int cnt=5;
	    while(cnt>0){
	        cnt--;
	        if(a<=b && a<=c)
	        a++;
	        else if(b<=c && b<=a)
	        b++;
	        else
	        c++;
	    }
	    cout<<(a*b*c)<<endl;
	}
 
}