class Solution {
private:
    int binary_search(vector<int>& nums, int lo, int hi, int target) {
        if (lo > hi) return -1;

        int mid = lo + (hi - lo) / 2;

        return (nums[mid] == target) ? mid 
               : (nums[mid] < target) ? binary_search (nums, mid + 1, hi, target)
               : binary_search (nums, lo, mid - 1, target); }
public:
    int search(vector <int> & nums, int target){
        return binary_search(nums, 0, nums.size() - 1, target); 
        }
};
