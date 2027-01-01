class Solution {
public:
    string removeOuterParentheses(string s) {
        string res="";
        int count=0;
        for(char x:s){
            if(x=='('){
                if(count>0){
                    res=res+x;
                }
                count++;
            }
            if(x==')'){
                count--;
                if(count>0){
                    res=res+x;
                }
                
            }
        }
        return res;
    }
};