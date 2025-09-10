#include<bits/stdc++.h>
using namespace std;

int main(int argc, char const *argv[])
{
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n;cin>>n;
	int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
	int mag,count1=0;;sort(arr,arr+n);
	for(int i=2;i<=arr[n-1];i++){int count=0;
		for(int j=0;j<n;j++){
			if(arr[j]%i==0){count++;}
		}if(count>count1){count1=count;mag=i;}
		if(count==n){break;}
	}
cout<<mag;
	return 0;
}