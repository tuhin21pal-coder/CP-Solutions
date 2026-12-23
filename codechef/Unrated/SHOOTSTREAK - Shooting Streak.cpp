#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t!=0){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    int score =  0;
	    for(int i=0;i<n;i++){
	        if(s[i] == '1' && i == 0){
	            score++;
	        }
	        if(s[i] == '1' && i != 0){
	            if(s[i-1] == '1'){
	                score += 2;
	            }
	            else{
	                score++;
	            }
	        }
	    }
	    cout<<score<<'\n';
	    t--;
	}
	return 0;

}
