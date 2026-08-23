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
    	string str;
    	cin >> str;
    	char ch[256][3]={};
    	min=INT_MAX;
    	
    	j=1;
		bool found = false;

        for(int m=1; m<str_len-1; m++)
        {
            if(str[m-1] == str[m+1] &&
               str[m] != str[m-1])
            {
                j=m;
                found=true;
                break;
            }
        }

        if(!found)
        {
            for(int m=1; m<str_len-1; m++)
            {
                if(str[m] != str[m-1] &&
                   str[m] != str[m+1])
                {
                    j=m;
                    found=true;
                    break;
                }
            }
        }
		
    	ans=0;
    	for(k=0; k<str_len-1; k++)
    	{
    		if(j==k+1)
    		{
    			if(str[k]!=str[k+2])
				{
					ans++;
				}
				k++;
			}
			else if(str[k]!=str[k+1]) ans++;
		}
		min = ++ans;
			
		
		cout << min << "\n";
		i++;
	}
    return 0;
}