class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        int n = nums.size();
        std::map<int, int> tracker;

        for (int i = 0; i < n; i++)
        {
            //map the current number to index
            int cur = nums[i];

            // the value we need to find in the array
            int diff = target - nums[i];
            
            // do the actual search
            try {       
                tracker.at(diff);

                int x = tracker[diff];
                int y = i;
                if (x!=y)
                    return {x, y};
            } catch (std::out_of_range &e) {
                tracker[cur] = i;
            }
        }   


        return {}; 
    }
};
