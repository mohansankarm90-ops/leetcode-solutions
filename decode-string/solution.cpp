// Problem: Decode String (https://leetcode.com/submissions/detail/2183161578/)
// Runtime: 2 ms | Memory: 9.5 MB

class Solution 
{
public:
    string decodeString(string s) 
    {
        stack<int> countStack;
        stack<string> stringStack;
        string currentStr = "";
        int currentNum = 0;
        
        for (char c : s) {
            if (isdigit(c)) 
            {
                currentNum = currentNum * 10 + (c - '0');
            }
             else if (c == '[') 
            {   countStack.push(currentNum);
                stringStack.push(currentStr);
                currentNum = 0;
                currentStr = "";
            }
             else if (c == ']') 
            {
                int repeatTimes = countStack.top();
                countStack.pop();
                
                string prevStr = stringStack.top();
                stringStack.pop();

                string expandedStr = "";
                for (int i = 0; i < repeatTimes; ++i) 
                {
                    expandedStr += currentStr;
                }
                currentStr = prevStr + expandedStr;
            } 
            else 
            {
                currentStr += c;
            }
        }
        return currentStr;
    }
};