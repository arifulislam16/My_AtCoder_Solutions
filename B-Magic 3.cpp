#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
// int dp[1001][1001];
// void getdp(){
// 	memset(dp,0,sizeof(dp));
// 	for(int i=0;i<1001;i++){
// 		for(int j=0;j<1001;j++){
// 			//c(0,0)=c(n,0)=1
// 			//c(n,0)==c(0,0)=1;
// 			//c(n,0)=
// 			if(i==j||j==0){dp[i][j]=1;}
// 			else{
// 				dp[i][j]=dp[i-1][j]+dp[i-1][j-1];
// 			}
// 		}
// 	}
// }
int main(int argc, char const *argv[])
{	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	//p(n,r)=p(n-1,r)+r*p(n-1,r-1);
	//c(n,r)=c(n-1,r)+c(n-1,r-1);
	int n,s,d;cin>>n>>s>>d;
	bool flag=false;
	while(n--){
		int x,y;cin>>x>>y;
		if(x<s&&y>d){flag=true;}
	}
	if(flag){cout<<"Yes";}
	else{cout<<"No";}
	return 0;
}