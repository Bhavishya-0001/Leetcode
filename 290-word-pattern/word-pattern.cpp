class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int j=0;
        int count=0;
        unordered_map<char,int>mp1;
        unordered_map<string,int>mp2;
        for(int i=0;i<pattern.size();i++){

            if(j >= s.size())
                return false;
            string word="";
           while(j<s.size() && s[j]!=' '){
            word+=s[j];
            j++;
           }
           if(j < s.size())
            j++;
           
           if(mp1[pattern[i]]!=mp2[word]){
            return false;
            }
            mp1[pattern[i]]=i+1;
            mp2[word]=i+1;
            count++;
        }
return j == s.size() && count == pattern.size();
    }
};