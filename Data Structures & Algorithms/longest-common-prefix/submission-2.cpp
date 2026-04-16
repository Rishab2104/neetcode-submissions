class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string s = "";
        for(int i = 0; i < strs[0].length(); i++){
            char current = strs[0][i];
            for(auto& word : strs){
                if(i >= word.length() || word[i] != current){
                    return s;
                }
            }
            s += current;
        }
        return s;
    }
};