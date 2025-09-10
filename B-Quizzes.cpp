#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long llu;

int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,x;cin>>n>>x;
	string s;cin>>s;
	for(int i=0;i<s.length();i++){
		if(s[i]=='o'){x++;}
		else if(s[i]=='x'){if(x>0){x--;}else {x=0;}}

	}
	cout<<x;
	return 0;
}