#include <bits/stdc++.h>
#include <string>
#include <limits.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int num, i=0, str_len , j=0, k=0 , ans=0, min;
    cin >> num;
    
    while(i<num)
    {
    	cin >> str_len;
    	string str_inp;
    	cin >> str_inp;
    	
    	min=INT_MAX;
    	for(j=1; j<str_len-1; j++)
    	{
    		ans=0;
    		string str = str_inp;
    		for(k=0; k<str_len-1; k++)
    		{
    			if(j==k+1)
    			{
    				if(str[k]!=str[k+2]) str[ans++]=str[k];
    				else str[ans]=str[k];
    				k++;
				}
				else
				{
					if(str[k]!=str[k+1]) str[ans++]=str[k];
    				else str[ans]=str[k];	
				}	
			}
			if(ans<min)min = ++ans;
		}
		cout << min << "\n";
		i++;
	}
    return 0;
}