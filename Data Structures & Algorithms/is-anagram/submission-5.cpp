class Solution {
public:
    bool isAnagram(string s, string t) {
        vector <int> resultss, resultt;
        if (s.empty() || t.empty() || s.size() != t.size()){
            return false;
        } 

    if (s.size() == t.size()){
            for (char c : s){
                resultss.push_back(static_cast <int> (c));
        }
            for (char d : t){
                resultt.push_back(static_cast <int> (d));
        }
            std :: sort (resultss.begin(), resultss.end());
            std :: sort (resultt.begin(), resultt.end());
            for (int i = 0; i < resultss.size(); i++){
                if (resultss [i] != resultt[i]){
                     return false;
                }
            }
             return true;
        }
       
    }
};
