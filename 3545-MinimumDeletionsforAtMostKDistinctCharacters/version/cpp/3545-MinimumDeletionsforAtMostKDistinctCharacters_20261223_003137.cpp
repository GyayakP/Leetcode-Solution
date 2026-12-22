// Last updated: 12/23/2026, 12:31:37 AM
1class Solution {
2public:
3    int minDeletion(string s, int k) {
4        vector<int> freq(26,0);
5        int dis=0;
6        for(int i=0;i<s.size();i++)
7        {
8            if(freq[s[i]-'a']==0)
9            {
10                dis++;
11            }
12            freq[s[i]-'a']++;
13        }
14        int ans=0;
15        sort(freq.begin(),freq.end());
16        int i=0;
17        int j=0;
18        while(j<dis-k)
19        {
20            if(freq[i]!=0)
21            {
22                j++;
23                ans+=freq[i];
24            }
25            i++;
26        }
27        return ans;
28    }
29};