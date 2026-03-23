class Solution {
  public:
    int longestKSubstr(string &s, int k) {
        // Sliding Window
        int len = s.length();
        const char *str = s.c_str();
        int low = 0;
        int high = 0;
        int count = 0;
        int hash[26];
        long int max_len = -1;
        memset(hash, 0, sizeof(hash));
        while(high < len){
            if(!hash[str[high] - 'a']){
                count++;
            }
            hash[str[high] - 'a']++;
            while(count > k){ 
                hash[str[low] - 'a']--;
                if(!hash[str[low] - 'a']){
                    count--;
                }
                low++;
            }
            if(count == k){
                long int len = high - low + 1;
                max_len = std::max(len, max_len);
            }
            high++;
        }
        
        return max_len;
    }
};
