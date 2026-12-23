#include <bits/stdc++.h>
using namespace std;

int main() {
	int x,y;
	cin>>x>>y;
	int min_bill  = (x-x/10) - y;
	cout<<min_bill;
	return 0;

}
