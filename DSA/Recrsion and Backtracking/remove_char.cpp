// User function Template for C++
class Solution {
  public:
  
    void func(string &s, string &res_s, int n, char c){
        if(n > (s.length() - 1)){
            return;
        }
        if(s[n] != c){
            res_s.push_back(s[n]);
        }
        func(s,res_s,n+1, c);
    }
    // Function to remove all occurrences of the character from the string
    void removeCharacter(string &s, char c) {
        string res_s;
        func(s, res_s, 0, c);
        s = res_s;
    }
};
