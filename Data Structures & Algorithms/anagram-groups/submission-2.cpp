class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> anagram;
        string ss;
        for( auto& str : strs){
            vector<int> count(26,0); //number of letters
            for(char c : str){
                count[c-'a']++;
            }
            string keyString = to_string(count[0]);
            for(int i=1;i<count.size();i++){
                keyString += "," + to_string(count[i]);
            }
            anagram[keyString].push_back(str);           
        }
        vector<vector<string>> res;
        for(const auto& word : anagram){
            res.push_back(word.second);
        }
        return res;
    }
};
