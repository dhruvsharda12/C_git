#include<bits/stdc++.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    while(n-->0)
	{
		int x;
		cin >> x;
		int arr[x];
		int a[x+1];
		for(int i=0;i<x;i++) 
		{
			cin >> arr[i];
			a[arr[i]]=i;
		}
		sort(arr,arr+x,greater<int>());
		int curr=0;
		long long sum=0;
     	for(int i=0;i<x;i++)
     	{
     		sum += abs(a[arr[i]] - curr);
     		curr=a[arr[i]];
		}
		cout << sum << endl;
	}
    
    
    return 0;
    
}