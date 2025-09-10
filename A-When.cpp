#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
const int mod=1e9+7;
int main(){
  int k;cin>>k;
  int h=(21+k/60)%24;
  int min=k%60;
  if(h<10){cout<<0<<h;}
  else{cout<<h;}
  cout<<":";
  if(min<10){cout<<0<<min;}
  else{cout<<min;}
}