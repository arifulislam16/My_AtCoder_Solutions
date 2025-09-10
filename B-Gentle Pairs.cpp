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
    int n;cin>>n;
    pair<int,int>p[n+1];
    for(int i=0;i<n;i++){
        cin>>p[i].first>>p[i].second;
    }
    int res=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int x1=p[i].first,y1=p[i].second,x2=p[j].first,y2=p[j].second;
            double y=(y2-y1),x=(x2-x1);
            double m=(double)y/x;
            if(m>=-1&&m<=1){
                res++;
            }
        }
    }
    cout<<res;
    return 0;
}