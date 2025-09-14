// Program for checking duplicate in an array – Duplicate Integer Problem
// Given an integer array nums, return true if any value appears more than once in the array, otherwise return false.

// Example 1
// Input: nums = [1, 2, 3, 3]
// Output: true
// Example 2
// Input: nums = [1, 2, 3, 4]
// Output: false

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        map<int,int>mp;
        for(int i = 0; i < nums.size(); i++)
            mp[nums[i]]++;

        for(auto&num : mp){
            if(num.second > 1) return true;
        }
        return false;
    }
};

