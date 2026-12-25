class Solution {
public:
    bool isValid(string s) {
        stack <char> stack_char;

        for (int i = 0; i < s.size(); i++){
            if ((s[i] == '(') || (s[i] == '[') || (s[i] == '{')){
            stack_char.push(s[i]);
            }
            else {
                if (stack_char.size() == 0) return false;

                if ((stack_char.top() == '(' && s[i] == ')') || 
                    (stack_char.top() == '{' && s[i] == '}') ||
                    (stack_char.top() == '[' && s[i] == ']'))
                    {
                    
                    stack_char.pop();
                    }
                    
                    else {
                        return false;
                }
        
            }
            
        }
    return stack_char.empty();      
    }

};