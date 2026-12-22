class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        int sLen = s.size();
        int tLen = t.size();

        if (sLen != tLen) return false;

        std::map<char, int> tracker;
        //match each char to its count for ```s```
        for (int i = 0; i < sLen; i++)
        {
            char cur = s[i];
            try {
                tracker.at(cur);
                tracker[cur] = tracker[cur] + 1;
            } catch (std::out_of_range &e) {
                tracker[cur] = 1;
            }
        }

        //iterate through the map and make all counts to 0
        for (int i = 0; i < sLen; i++)
        {
            try {
                tracker.at(t[i]);
                tracker[t[i]] = tracker[t[i]] - 1;
            } catch(std::out_of_range &e) {
                return false;
            }
        }

        //check each value in the map now 
        for (auto i : tracker)
            if (i.second) return false;

        return true;
    }
};
