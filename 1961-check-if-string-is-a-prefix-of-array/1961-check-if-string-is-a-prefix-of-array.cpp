class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
        for(string a:words){
            ans+=a;
            if(ans==s)
            return true;
            if(ans.length()>s.length())
            return false;
        }
        
    return false;
    }
};

