class Solution {
public:
    bool isPalindrome(string &s, int start, int end){
        while(start <= end){
            if(s[start] == s[end]){
                start++; end--;
            }
            else{
                return false;
            }
        }
        return true;
    }

    void solve(string &s, int index, vector<vector<string>> &ans, vector<string> &seq){
        if(index == s.length()){
            ans.push_back(seq);
            return;
        }

        for(int i = index; i < s.length(); i++){
            if(isPalindrome(s, index, i)){
                seq.push_back(s.substr(index, i - index + 1));
                solve(s, i + 1, ans, seq);
                seq.pop_back();
            }
        }
    }

    vector<vector<string> > partition(string s) {
        vector<vector<string>> ans;
        vector<string> seq;
        solve(s, 0, ans, seq);
        return ans;
    }
};
