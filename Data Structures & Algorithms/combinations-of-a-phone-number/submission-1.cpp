class Solution {
public:
    void f(int ind,string& digits,vector<string>& ans,string& curr,unordered_map<char, string>& phone){
        if(ind==digits.size()){ans.push_back(curr);}
        for (auto i:phone[digits[ind]]){
            curr+=i;
            f(ind+1,digits,ans,curr,phone);
            curr.pop_back();
        }

    }
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        string curr="";
        if (digits.size()==0){return {};}
        unordered_map<char, string> phone = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };
        f(0,digits,ans,curr,phone);
        return ans;

        
    }
};
