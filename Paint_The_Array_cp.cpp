#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n,m,i=0,j=0,check;
	long long max=0;
    cin >> n;
    while(n--)
    {
    	cin >> m;
    	long long arr[m];
    	for(i=0;i<m;i++)
    	{
    		cin >> arr[i];
		}
		max=0;
		for(i=0;i<m;i++)
		{
			int ans[2]={-1,-2};
			check=10;
			for(j=0;j<m;j++)
			{
				if(arr[j]%arr[i]==0)ans[j%2]=0;
				else ans[j%2]=1;
				if(ans[0]==ans[1])
				{
					check=0;
					break;
				}
			}
			if(check==10)
			{
				if(max<arr[i])max=arr[i];
			}
		}
		cout << max << "\n";
	}
    return 0;
}