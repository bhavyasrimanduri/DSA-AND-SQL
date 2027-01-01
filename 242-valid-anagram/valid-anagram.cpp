class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int>freq1;
        unordered_map<int,int>freq2;
        if(s.size()!=t.size()){
            return false;
        }
        for(auto ch:s){
            freq1[ch]++;
        }
        for(auto ch:t){
            freq2[ch]++;
        }
        for(int i=0;s[i]!='\0';i++){
            if(freq2[s[i]]!=freq1[s[i]]){
                return false;
            }
        }
        return true;
    }
};