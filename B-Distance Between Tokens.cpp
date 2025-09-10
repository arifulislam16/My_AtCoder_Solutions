#include<bits/stdc++.h>
using namespace std;
char mat[101][101];
#define pb push_back
pair<int,int>dx[4]={{1,0},{0,1},{0,-1},{-1,0}};
bool inside(int i,int j,int n,int m){
  return i>=0&&i<n&&j>=0&&j<m;
}
int main(){
  int row,col;cin>>row>>col;
  vector<vector<int>>v;
  for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){
      cin>>mat[i][j];
      if(mat[i][j]=='o'){v.pb({i,j});}
    }
  }
  int ans=1e9;
  queue<vector<int>>q;q.push({v[0][0],v[0][1],0});
  bool visit[row+1][col+1];
  memset(visit,false,sizeof(visit));
  visit[v[0][0]][v[0][1]]=true;
  while(q.size()){
    int sz=q.size();
    while(sz--){
      vector<int>tmp=q.front();q.pop();
      int i=tmp[0],j=tmp[1],stp=tmp[2];
      if(i==v[1][0]&&j==v[1][1]){ans=min(ans,stp);
        cout<<ans;return 0;
      }
      for(int k=0;k<4;k++){
        int x=i+dx[k].first,y=j+dx[k].second;
        if(inside(x,y,row,col)&&!visit[x][y]){
          q.push({x,y,stp+1});
          visit[x][y]=true;
        }
      }
    }
  }
  // h:
  //   q.
  // q.push({v[1][0],v[1][1],0});
  // memset(visit,false,sizeof(visit));
  // visit[v[1][0]][v[1][1]]=true;
  // while(q.size()){
  //   int sz=q.size();
  //   while(sz--){
  //     vector<int>tmp=q.front();q.pop();
  //     int i=tmp[0],j=tmp[1],stp=tmp[2];
  //     if(i==v[0][0]&&j==v[0][1]){ans=min(ans,stp);
  //       cout<<ans;return 0;
  //     }
  //     for(int k=0;k<4;k++){
  //       int x=i+dx[k].first,y=j+dx[k].second;
  //       if(inside(x,y,row,col)&&!visit[x][y]){
  //         q.push({x,y,stp+1});
  //         visit[x][y]=true;
  //       }
  //     }
  //   }
  // }
  // cout<<-1;return 0;
}