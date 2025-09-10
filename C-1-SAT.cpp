#include<bits/stdc++.h>
using namespace std;
#define ready cout<<"ready\n"
typedef unsigned long long llu;

int  main(int argc, char const *argv[])
{
	//ready;
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int arr[4];for(int i=0;i<4;i++){cin>>arr[i];}
	sort(arr,arr+4);cout<<arr[0];
	return 0;
}