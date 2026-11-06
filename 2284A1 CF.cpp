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
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));
        for(int x=n; x>=0; x--)
        {
            for(int y=n; y>=0; y--)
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