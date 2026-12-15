#include <bits/stdc++.h>
using namespace std;
long long  Boredom(int idx, int feq[], int size, long long dp[])
{
	if(idx>=size)
        {
            return 0;
        }
        if(dp[idx]!=-1) return dp[idx];
        
        long long skip = Boredom(idx+1,feq,size,dp);
        long long take = Boredom(idx+2, feq,size,dp) + (1LL * idx * feq[idx]);

        return dp[idx] = skip > take ? skip : take;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n,max=0;
    cin >> n ;
    int arr[n];
    
    for(int i=0;i<n;i++)
	{
    	cin >> arr[i];
    	if(arr[i]>max)max=arr[i];
	}
    
    int feq[max+1]={};
    long long dp[max+1]={};
    
    for(int i=0;i<max+1;i++) dp[i] = -1;
    
    for(int i=0;i<n;i++) feq[arr[i]]++;
    
    cout << Boredom(0,feq,max+1,dp);
}