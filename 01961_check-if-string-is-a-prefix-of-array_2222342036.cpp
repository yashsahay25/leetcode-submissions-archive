class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string s1="";
        for(int i=0;i<n;i++){
            // keep appending the next word in each iteration
            s1 += words[i];

            // check if s and s1 match
            if(s == s1) return true;
        }
        return false;
    }
};