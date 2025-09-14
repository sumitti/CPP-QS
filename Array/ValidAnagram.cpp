// Given two strings s and t, return true if t is an anagram of s, and false otherwise.
 
// Example 1:

// Input: s = "anagram", t = "nagaram"

// Output: true

// Example 2:

// Input: s = "rat", t = "car"

// Output: false


class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        map<char,int>mp1;
        map<char,int>mp2;
        for(int i = 0; i < s.length(); i++)
            mp1[s[i]]++;
        for(int i = 0; i < t.length(); i++)
            mp2[t[i]]++;    

        for(int i = 0; i < mp1.size(); i++){
            if(mp1 != mp2)return false;
        }    
        return true;
    }
};