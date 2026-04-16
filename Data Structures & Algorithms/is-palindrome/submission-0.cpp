class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.length();
        int low = 0;
        int high = n-1;
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        while(low < high){
            if(!isalnum(s[low])){
                low++;
                continue;
            }
            if(!isalnum(s[high])){
                high--;
                continue;
            }
            if(s[low] != s[high]){
                return false;
            }
            low++;
            high--;
        }
        return true;
    }
};
