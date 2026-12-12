class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
         unordered_set<int> seen_items;

    for (int num : nums)
    {
        if (seen_items.find(num) != seen_items.end())
        {
            return true;
        }
        else
        {
            seen_items.insert(num);
        }
    }

    return false;
    }
};