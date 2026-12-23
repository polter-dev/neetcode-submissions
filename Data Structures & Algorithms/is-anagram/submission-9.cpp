class Solution {
public:
    bool isAnagram(string s, string t) 
    {

        // find the sizes and apply the base case
        int sLen = s.length();
        int tLen = t.length();
        if (sLen != tLen) return false;

        int n = sLen;

        int charArr[26] = { 0 };
        for (int i = 0; i < n; i++)
            charArr[s[i]-'a'] += 1;

        for (int i = 0; i < n; i++)
            charArr[t[i]-'a'] -= 1;

        for (int val : charArr)
            if (val) return false;
        
        return true;
            
    }
};
