#include <cmath>
class Solution {
public:
    int scoreOfString(string s) {
    int size = s.size();
    int result = 0;
        
    for (int i = 0; i < size - 1; i++){
        result += abs(s[i] - s[i+1]);    
    }
    return result;
}
};