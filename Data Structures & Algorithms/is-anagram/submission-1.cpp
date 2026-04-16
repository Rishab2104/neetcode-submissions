class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> s_map;
        unordered_map<char, int> t_map;
        if(s.length() != t.length()){
            return false;
        }

        for(int i = 0; i < s.length(); i++){
            s_map[s[i]]++;
            t_map[t[i]]++;
        }

        for(auto i : s_map){
            if(i.second != t_map[i.first]){
                return false;
            }
        }
        return true;
    }
};
