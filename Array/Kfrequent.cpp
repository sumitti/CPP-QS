/*
Given an integer array nums and an integer k, return the k most frequent elements. You may return the answer in any order.

 

Example 1:

Input: nums = [1,1,1,2,2,3], k = 2

Output: [1,2]

Example 2:

Input: nums = [1], k = 1

Output: [1]

Example 3:

Input: nums = [1,2,1,2,1,2,3,1,3,2], k = 2

Output: [1,2]*/


bool compareValues(const pair<int, int>& a, const pair<int, int>& b) {
    return a.second < b.second;
}

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++)
            mp[nums[i]]++;
        vector<pair<int, int>> pairs(mp.begin(), mp.end());
        sort(pairs.begin(), pairs.end(), compareValues);
        reverse(pairs.begin(), pairs.end());
        for (int i = 0; i < k; i++) {
            ans.push_back(pairs[i].first);            
        }
        return ans;
    }
};