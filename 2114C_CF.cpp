#include<bits/stdc++.h>
using namespace std;

int solve(int arr[], int idx)
{
	if(idx>=sizeof(arr)/aizeof(arr[0])) return 0;
	
	if()
	
	
	int dont_take = solve (arr,idx+1);
	int take = solve(arr,idx);
	
	return dont_take > take ? dont_take : take;
	
}
int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    
	
	int n;
	cin >> n;
	while(n--)
	{
		int siz,i=0;
		cin >> siz;
		int arr[siz];
		while(siz--)
		{
			cin >> cin[i++];
		}
		
		cout << solve(arr,0);
	}
	return 0;
}