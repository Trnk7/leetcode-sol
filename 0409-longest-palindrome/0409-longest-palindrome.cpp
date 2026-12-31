class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> mp;
        for(char&ch:s){
            mp[ch]++;
        }

        int len=0;
        bool odd=false;
        for(auto it=mp.begin();it!=mp.end();it++){
            char ch = it->first;
                if(mp[ch]%2==0){
                    len+=mp[ch];
                }else{
                    if(odd)len+=mp[ch]-1;
                    else{
                        len+=mp[ch];
                        odd=true;
                    }
                }
        }
        return len;
    }
};