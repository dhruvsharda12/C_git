#include<bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    
    int x  = 2 ;
    int n;
    cin >> n;
    
    while(n-->0)
    {
    	int y,min=16;
    	cin >> y;
    	int arr[y];
    	for(int i=0;i<y;i++) cin >> arr[i];
    	
    	sort(arr,arr+y);
    	
    	for(int i = 0 ;i< y; i++)
    	{
    		
    		if(arr[i]%3==2) continue;
    		if(arr[i]<min) min = arr[i];
		}
    	if(min==16)cout << -1 << endl;
    	else cout << min << endl;
    	
	}
    return 0;
}