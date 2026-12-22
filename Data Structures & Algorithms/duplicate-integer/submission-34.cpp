class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        std::map<int, int> tracker;

        for (int i : nums)
        {
            try {
                tracker.at(i);
                return true;
            } catch (std::out_of_range &e) {
                tracker[i] = 1;
            }
        }
        return false;
    }
};