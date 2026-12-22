class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        int n = nums.size();
        std::map<int, int> tracker;

        for (int i = 0; i < n; i++)
        {
            int curr = nums[i];
            int diff = target - curr;

            try {
                tracker.at(diff);
                int x = tracker[diff];
                int y = i;
                return {x, y};
            } catch (std::out_of_range &e) {
                tracker[curr] = i;
            }
        }
        return {};
    }
};
