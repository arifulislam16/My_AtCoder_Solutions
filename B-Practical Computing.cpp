#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
 int n;cin>>n;int dp[n][n];
 for(int i=0;i<n;i++){
   for(int j=0;j<n;j++){dp[i][j]=1;}
 }
 for(int i=0;i<n;i++){
   for(int j=0;j<i;j++){
     if(j==0||i==j){dp[i][j]=1;}
     else{dp[i][j]=dp[i-1][j-1]+dp[i-1][j];}
   }
 }
 for(int i=0;i<n;i++){
   for(int j=0;j<n;j++){
     if(j>i){break;}
     else{cout<<dp[i][j]<<" ";}
   }
   cout<<'\n';
 }
}