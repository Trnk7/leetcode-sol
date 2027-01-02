class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>val;
        for(int i=0;i<tokens.size();i++){
            if(tokens[i]=="+"){
                    int i= val.top();
                    val.pop();
                    int j= val.top();
                    val.pop();
                    val.push(i+j);
                }else if(tokens[i]== "-"){
                    int i= val.top();
                    val.pop();
                    int j= val.top();
                    val.pop();
                    val.push(j-i);
                }else if(tokens[i]== "*"){
                    int i= val.top();
                    val.pop();
                    int j= val.top();
                    val.pop();
                    val.push(i*j);
                }else if(tokens[i]== "/"){
                    int i= val.top();
                    val.pop();
                    int j= val.top();
                    val.pop();
                    val.push(j/i);
                }else{
                    int n = stoi(tokens[i]);
                    val.push(n);
                }
            }
        return val.top();
    }
};