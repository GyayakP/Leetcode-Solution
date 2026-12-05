// Last updated: 12/5/2026, 12:46:38 PM
1class Solution {
2public:
3    vector<int> twoSum(vector<int>& nums, int target) {
4        vector<int> ans;
5        for(int i=0;i<nums.size();i++)
6        {
7            for(int j=0;j<nums.size();j++)
8            {
9                if(j==i)
10                    continue;
11                if(nums[i]+nums[j]==target)
12                {
13                    ans.push_back(i);
14                    ans.push_back(j);
15                    return ans;
16                }
17            }
18        }
19        return ans;
20    }
21};