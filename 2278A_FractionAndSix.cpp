#include<bits/stdc++.h>
#include<string>
#include<map>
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
    	string s,t;
    	cin >> s >> t;
    	map<char,int> m;
    	for(int i=0;i<s.size();i++)
    	{
    		m[s[i]]++;
		}
		for(int i=0;i<t.size();i++)
		{
			m[t[i]]--;
		}
		string ans="";
    	for(auto i : m)
    	{
    		if((i.first == 's' || i.first == 'i' || i.first =='x' )&& i.second == 1)
    		{
    			ans+=i.first;
    			
			}
			else if(i.first != 's' && i.first != 'i' && i.first != 'x' && i.second != 0)
			{
				ans+="@";
			}
		}
		sort(ans.begin(),ans.end());
		if(ans=="isx") cout << "YES" << endl;
		else cout << "NO" << endl;
	}
    return 0;
}