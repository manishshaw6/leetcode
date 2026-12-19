class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp;
        int n=words.size();
        for(int i=0;i<n;i++){
            temp=temp+words[i];
            if(temp==s)return true;
        }
        return false;
    }
};