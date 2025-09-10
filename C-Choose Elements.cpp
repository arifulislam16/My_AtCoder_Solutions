#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int dp[200001][2];
// 0 -arr, 1- brr
int cnt(int i,int j,int n,ll arr[],ll brr[],ll k){
  if(i==n){return 1;}
  else if(dp[i][j]!=-1){return dp[i][j];}
  ll pre=0;if(j==0){pre=arr[i-1];}
  else{pre=brr[i-1];}
  int ans=0;
  if(abs(arr[i]-pre)<=k){ans|=cnt(i+1,0,n,arr,brr,k);}
  if(abs(brr[i]-pre)<=k){ans|=cnt(i+1,1,n,arr,brr,k);}
  return dp[i][j]=ans;
}
int main(){
 ll n,k;cin>>n>>k;ll arr[n],brr[n];
 for(int i=0;i<n;i++){cin>>arr[i];}
 for(int i=0;i<n;i++){cin>>brr[i];}
 memset(dp,-1,sizeof(dp));
 int op1=cnt(1,0,n,arr,brr,k),op2=cnt(1,1,n,arr,brr,k);
  int ans=op1|op2;
  if(ans){cout<<"Yes";}
  else{cout<<"No";}
 return 0;
}