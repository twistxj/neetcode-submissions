class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;
        int sizeS = 0;
        for(string s : strs){
            sizeS = s.size();
            encoded_string +=  to_string(sizeS) + "#" + s;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_string;
        if(s == "") return decoded_string;
        string temp = "";
        int i = 0;
        int j = 0;
        while(i<s.size()){
            j = i;
            while(s[j]!='#'){
                j++;
            }
            int num = stoi(s.substr(i,j-i));
            decoded_string.push_back(s.substr(j+1,num));
            i= j + 1 + num;
        }
        return decoded_string;
    }
};
