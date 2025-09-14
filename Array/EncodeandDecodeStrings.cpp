/*
Given an array of strings s[], you are required to create an algorithm in the encode() function that can convert the given strings into a single encoded string, which can be transmitted over the network and then decoded back into the original array of strings. The decoding will happen in the decode() function.

You need to implement two functions:
1. encode(): This takes an array of strings s[] and encodes it into a single string. 
2. decode(): This takes the encoded string as input and returns an array of strings containing the original array as given in the encode method.
*/

class Solution {
  public:
    string encode(vector<string>& s) {
        // code here
        string e = "";
        for(int i = 0; i < s.size(); i++){
            e += s[i];
            e += ",";
        }
        return e;
    }

    vector<string> decode(string& s) {
        // code here
        vector<string> e;
        string a = "";
        for(int i = 0; i < s.size(); i++){
            if(s[i] == ','){
                e.push_back(a);
                a="";
            }
            else{
                a += s[i];
            }
        }
        return e;
    }
};