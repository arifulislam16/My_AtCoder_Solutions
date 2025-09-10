#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
 int n;cin>>n;set<int>s;
 for(int i=0;i<n;i++){
   int val;cin>>val;s.insert(val);
 }
 vector<int>v;
 for(auto&i:s){v.pb(i);}
 for(int i=0;i<v.size();i++){
   if(v[i]!=i){cout<<i;return 0;}
 }
 cout<<v[v.size()-1]+1;
 return 0;
}