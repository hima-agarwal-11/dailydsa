class Solution {
public:
    int firstMatchingIndex(string s) {
        int l=0;
        int r=s.length()-1;
        while(l<=r)
        {
            if(s[l]==s[r])
            return l;
            l++;
            r--;
        }
        return -1;
        // int n=s.length();
        // for(int i =0 ;i<n;i++){
        //     if(s[i]==s[n-i-1])
        //     return i;
        // }
        // return -1;
    }
};
