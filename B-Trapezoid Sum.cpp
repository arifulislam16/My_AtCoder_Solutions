#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long llu;
typedef signed long long ll;
int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;ll sum=0;
	for(int i=0;i<n;i++){
		llu a,b;cin>>a>>b;
		llu sum1=(b*(b+1))/2;
		llu sum2=(a*(a-1))/2;sum+=sum1-sum2;
	}cout<<sum;
	return 0;
}