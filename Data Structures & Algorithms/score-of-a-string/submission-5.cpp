class Solution {
    public:
    int scoreOfString (const string& s){
        int result = 0;

        for (auto it = s.begin(); it + 1 != s.end(); ++it){
        result += abs ( *it - *(it + 1));}
        return result;
    }
};