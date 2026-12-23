class Solution {
public:
    bool isSubsequence(string s, string t) {
        auto i = s.begin();
        auto j = t.begin();

        while(i != s.end() && j != t.end()){
            if (*i == *j){
                i++;
            }
            j++;
        }
    return i == s.end();
    }
};