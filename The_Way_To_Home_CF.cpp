#include<bits/stdc++.h>
using namespace std;

int solve(string s, int n, int d, int idx)
{
	
	if(idx==n-1)
	{
		return 0;
	}
	if(idx >= n)
	{
		return numeric_limits<int>::max();
	}
	if(s[idx]=='0')
	{
		return numeric_limits<int>::max();
	}
	
	int min = numeric_limits<int>::max();
	for(int i=1; i<=d; i++)
	{
		int ans = solve(s,n,d,idx+i);
		if(ans!=numeric_limits<int>::max())
		{
			min = min < ans +1 ? min : ans+1;
		}
	}
	return min;
}
int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
	
	int n,d;
	cin >> n >> d;
	string str;
	cin >> str;
	
	n= solve(str,n,d,0);
	cout << (n==numeric_limits<int>::max() ? -1 : n);

	return 0;
}