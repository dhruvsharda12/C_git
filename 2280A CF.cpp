#include<bits/stdc++.h>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    
    while(n-->0)
    {
    	int a,b;
    	cin >> a >> b;
    	
    	int arr1[a];
    	int arr2[a];
    	
    	int even1=0,odd1=0,third=0,even2=0,odd2=0;
    	
    	for(int i=0;i<a;i++)
    	{
    		cin >> arr1[i];
    		if(arr1[i]%2==0) even1++;
    		else odd1++;
		}
		
    	for(int i=0;i<a;i++)
    	{
    		cin >> arr2[i];
    		if(arr2[i]%2==0) even2++;
    		else odd2++;
		}
		
		int sum=0;

        if(b%2==0)
        {
            if(odd2<=odd1) sum=a;
        }
        else
        {
            if(even2<=even1) sum=a;
        }
		if(sum>=a) cout << "YES" << endl;
		else cout << "NO" << endl;
	}
    return 0;
}