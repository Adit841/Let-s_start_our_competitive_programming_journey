#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }

        int freq[26] = {};
        int fre[26] = {};
        for(char x : s){
            freq[x - 'a']++;
        }
        for(char y : t){
            fre[y - 'a']++;
        }
        for(int i = 0 ; i < 26; i++){
            if(freq[i] != fre[i]){
                return false;
            }
        }

        return true;
        
    }
};

//https://leetcode.com/problems/valid-anagram/