#include<bits/stdc++.h>
using namespace std;
int getsum(string&s){
    int di=0;
    for(int i=0;i<s.length();i++){
        di+=s[i]-'0';
    }
    return di;
}
int main(){
    
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    string s1,s2;cin>>s1>>s2;
    int sums1=getsum(s1);
    int sums2=getsum(s2);
    cout<<max(sums1,sums2);
    return 0;
}