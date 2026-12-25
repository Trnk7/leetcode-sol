class Solution {
public:
    bool isSubsequence(string s, string t) {
        int li = -1;
        for(int i=0;i<s.length();i++){
            bool f=0;
            for(int j=li+1;j<t.length();j++){
                if(s[i]==t[j]){
                    f=1;
                    li=j;
                    break;
                }
            }
            if(f==0){
                return false;
            }
        }
        return true;
    }
};