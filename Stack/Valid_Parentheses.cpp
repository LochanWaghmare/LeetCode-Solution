#include <stack>
#include <string>

class Solution {
public:
    bool isValid(std::string s) {
        std::stack<char> open;
        for (char ch : s) {
            if (ch == '(' || ch == '[' || ch == '{') {
                open.push(ch);
            } else {
                if (open.empty()) return false;
                char top = open.top();
                open.pop();
                if ((ch == ')' && top != '(') ||
                    (ch == ']' && top != '[') ||
                    (ch == '}' && top != '{')) {
                    return false;
                }
            }
        }
        return open.empty();
    }
};
