class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int size = nums.size();

        vector<pair<int, int>> arr;
        for (auto i = 0; i < size; i++){
            arr.push_back({nums[i], i});
        }

        std :: sort(arr.begin(), arr.end());

        auto left = 0;
        auto right = nums.size () - 1;

        while (left < right){
           int current_sum = arr[left].first + arr[right].first;

            if (current_sum == target){
                int first = arr[left].second;
                int second = arr[right].second;
                return {min(first, second), max(first, second)};
            }
            else if (current_sum < target){
                left++;
            }
            else {
                right--;
            }
        }
    return {};
    }
};
