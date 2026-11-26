// Problem: Letter Combinations of a Phone Number (https://leetcode.com/submissions/detail/2203765982/)
// Runtime: 0 ms | Memory: 8.8 MB

class Solution 
{
public:
    vector<string> letterCombinations(string digits) 
    {
        if (digits.empty()) 
        {
            return {};
        }
        const vector<string> keypad = {
            "",     
            "",     
            "abc",  
            "def",  
            "ghi",  
            "jkl",  
            "mno",  
            "pqrs", 
            "tuv",  
            "wxyz"  
        };
        vector<string> result;
        string current;
        backtrack(digits, 0, keypad, current, result);
        return result;
    }
private:
    void backtrack(const string& digits,
                   size_t index,
                   const vector<string>& keypad,
                   string& current,
                   vector<string>& result) {
        if (index == digits.size()) {
            result.push_back(current);
            return;
        }
        const string& letters = keypad[digits[index] - '0'];
        for (char ch : letters) {
            current.push_back(ch);
            backtrack(digits, index + 1, keypad, current, result);
            current.pop_back();
        }
    }
};