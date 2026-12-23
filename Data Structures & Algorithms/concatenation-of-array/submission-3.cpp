class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int i = 0;
        vector <int> ans (2*nums.size());
        for (auto it = nums.begin() ; it != nums.end() ; ++it){
            ans[i] = ans[i+ nums.size()] = *it;
            i+=1;
        }
    return ans;
    }
};
