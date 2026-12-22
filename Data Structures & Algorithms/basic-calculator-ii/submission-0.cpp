class Solution {
public:
    int calculate(string s) {
        long result = 0;
        long lastNum = 0;
        long curNum = 0;
        char op = '+';

        for (size_t i = 0; i < s.size(); i++) {
            char c = s[i];

            if (isdigit(c)) {
                curNum = curNum * 10 + (c - '0');
            }

            
            if ((!isdigit(c) && !isspace(c)) || i == s.size() - 1) {
                if (op == '+') {
                    result += lastNum;
                    lastNum = curNum;
                } else if (op == '-') {
                    result += lastNum;
                    lastNum = -curNum;
                } else if (op == '*') {
                    lastNum = lastNum * curNum;
                } else if (op == '/') {
                    lastNum = lastNum / curNum;
                }

                op = c;
                curNum = 0;
            }
        }

        result += lastNum;
        return static_cast<int>(result);
    }
};