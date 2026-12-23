class Solution {
public:
    int countSegments(string s) {
        bool isChar=false;
        int ans=0;
        for(int i=0;i<s.size();i++){
            if(isChar){
                if(s[i]==' '){
                    ans++;
                    isChar=false;
                }
            }else{
                if(s[i]!=' '){
                    isChar=true;
                }
            }
        }
        if(isChar){
            ans++;
        }
        return ans;
    }
};