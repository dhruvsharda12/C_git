#include<bits/stdc++.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    while(n-->0)
    {
    	int x,z=-1;
    	long long y;
    	cin >> x >> y;
    	long long arr[x];
    	for(int i=0;i<x;i++) cin >> arr[i];
    	
    	string s= "-";
    	for(int i=1;i<x;i++)
    	{
    		if(arr[i]>=arr[i-1]) s+="-";
    		else
    		{
    			long long  sum = arr[i] + y;
    			long long  mul = arr[i] * y;
    			if(sum>=arr[i-1] && (sum<mul || mul<arr[i-1])){
    				s+="+";
    				arr[i]=sum;
				}
    			else if(mul>=arr[i-1]) {
    				s+="*";
    				arr[i]=mul;
				}
    			else 
    			{
    				cout << "-1" << endl;
    				z=0;
    				break;
				}
			}
		}
		if(z==0) continue;
		cout << s << endl;
	}
    
    return 0;
}