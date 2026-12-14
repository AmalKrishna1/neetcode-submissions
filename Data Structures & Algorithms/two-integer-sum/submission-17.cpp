class Solution {
public:
    vector<int> twoSum(vector<int> &nums, int target)
{
    unordered_map<int, int> num_locations;

    for (int i = 0; i < nums.size(); i++)
    {
        int complement = target - nums[i];

        if (num_locations.find(complement) != num_locations.end())
        {
            return {num_locations[complement], i};
        }

        num_locations[nums[i]] = i;
    }

    return {};
}
};
