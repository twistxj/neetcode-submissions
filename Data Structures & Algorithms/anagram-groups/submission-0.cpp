class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> anagram;
        string ss;
        for( auto str : strs){
            ss = str;
            sort(ss.begin(),ss.end());
            anagram[ss].push_back(str);           
        }
        vector<vector<string>> res;
        for(auto word : anagram){
            res.push_back(word.second);
        }
        return res;
    }
};
