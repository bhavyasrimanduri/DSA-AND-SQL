class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        for(auto str:strs){
            string ch=str;
            vector<int>freq(26,0);
            for(int j=0;ch[j]!='\0';j++){
                freq[ch[j]-'a']++;
            }
            string key = " ";
            for(int i=0;i<26;i++){
                key += to_string(freq[i])+"#";
            }
            mp[key].push_back(ch);
        }
        vector<vector<string>>ans;
        for(auto it:mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};