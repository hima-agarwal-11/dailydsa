class Solution {
public:
    bool isFascinating(int n) {
        int n2=n*2;
        int n3=n*3;
        string s=to_string(n)+to_string(n2)+to_string(n3);
        if(s.length()!=9)
        return false;
        int freq[10]={0};
        for(int i =0;i<s.length();i++){
            int digit=s[i]-'0';
            freq[digit]++;
        }
        for(int i =1;i<=9;i++){
            if(freq[i]!=1)
            return false;
        }
        return true;
        // int n2=n*2;
        // int n3=n*3;
        // string s=to_string(n)+to_string(n2)+to_string(n3);
        // if(s.lenght!=9)
        // return false;
        // map<char,int>mp;
        // for(int i =0;i<s.length();i++){
        //     mp[s[i]]++;
        // }
        // for(char i='1';i<='9';i++){
        //     if(mp[i]!=1)
        //     return false;
        // }
        // if(mp['0']!=0)
        // return false;
        // return true;
    }
};