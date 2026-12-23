#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t!=0){
	    int a,b,d;
	    cin>>a>>b>>d;
	    int r = max(a,b);
	    int l = min(a,b);
	    int possible;
	    int diff  = r-l;
	    int k = d-(diff);
	    if(d == diff){
	        possible = d+1;
	    }
	    else if(d>diff && k%2 == 0){
	        possible = 2;
	    }
	    else{
	        possible = 0;
	    }
	    cout<<possible<<'\n';
	    t--;
	}
	return 0;

}
