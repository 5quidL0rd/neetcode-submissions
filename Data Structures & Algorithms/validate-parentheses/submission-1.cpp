class Solution {
public:
    bool isValid(string s) {
        
        stack<char> myStack;

        for (char c : s) {

            if (c == '(') myStack.push(')');
            else if (c == '{') myStack.push('}');
            else if (c == '[') myStack.push(']');

            else {

                if (myStack.empty() || c != myStack.top()) return false;
                myStack.pop();
            }
        }  

        return myStack.empty();
    }
};
