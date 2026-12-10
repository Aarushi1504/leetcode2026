class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        string r1="qwertyuiop";
        string r2="asdfghjkl";
        string r3="zxcvbnm";
     vector<string>ans;
     for (int i=0; i<words.size();i++)
     {
        bool a= true, b=true, c=true;
        for (int j=0; j<words[i].size();j++){
            char ch= tolower(words[i][j]);
            if(r1.find(ch)==string::npos)
            a=false;
            if(r2.find(ch)==string::npos)
            b=false;
            if(r3.find(ch)==string::npos)
            c=false;
        }
        if(a||b||c){
            ans.push_back(words[i]);
        }
     }
     return ans;
    }
};