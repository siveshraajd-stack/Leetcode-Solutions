class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string match;
        for(int i = 0; i< words.size(); i++){
            match += words[i];
            if(s == match){
                return true;
            }
        }
        if(match.size() > s.size() || match.size() < s.size()){
            return false;
        }
        return false;
    }
};