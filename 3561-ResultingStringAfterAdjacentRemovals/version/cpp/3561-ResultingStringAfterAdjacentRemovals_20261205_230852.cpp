// Last updated: 12/5/2026, 11:08:52 PM
1class Solution {
2public:
3    string resultingString(string s) {
4        stack<char> st;
5        for(int i=0;i<s.size();i++)
6        {
7            if(st.empty())
8            {
9                st.push(s[i]);
10                continue;
11            }
12            if((s[i]=='a'&&st.top()=='z')||s[i]=='z'&&st.top()=='a')
13            {
14                st.pop();
15
16            }
17            else if(s[i]==(st.top())+1||s[i]==(st.top())-1)
18            {
19                st.pop();
20            }
21            else
22            {
23                st.push(s[i]);
24            }
25        }
26        string ans="";
27        while (!st.empty()) 
28        {
29            ans+=st.top();
30            st.pop();
31        }
32        reverse(ans.begin(),ans.end());
33        return ans;
34    }
35};