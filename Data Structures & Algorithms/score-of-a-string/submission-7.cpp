class Solution {
public:
    int scoreOfString(string s) {
        int result = 0;

        for (size_t i = 1; i < s.size(); ++i){

            int difference = s[i] - s[i-1];
            result += difference >= 0 ? difference : -difference;
    
        }
    return result;
    }
};