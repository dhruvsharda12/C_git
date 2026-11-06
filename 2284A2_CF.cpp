#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        long long sum=0;
        
        int a[n];
        int idx1=0,idx2=0;
        
        for(int i=0;i<n;i++) 
		{
        	cin >> a[i];
        	sum+= (1LL << a[i]);
		}
        
        vector<vector<int>> dp(n+1,vector<int>(sum+1,0));

        for(int x=0; x<=sum; x++)
        {
        	long long val = 1LL << a[idx];
        	
            for(int y=0; y<=sum; y++)
            {
                if(x+y==n)
                {
                    dp[x][y]=x*y;
                }
                else if(x+y<n)
                {
                    int take=dp[x+1][y];
                    int skip=dp[x][y+1];

                    dp[x][y]=max(take,skip);
                }
            }
        }
        cout << dp[0][0] << '\n';
    }
    return 0;
}