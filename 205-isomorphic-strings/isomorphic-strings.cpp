class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,int>;
        if(s.length() != t.length()){
            return false;
        }
        int mapst[256]={0};
        int mapts[256]={0};
        for(int i=0;i<t.length();i++){
            if(mapst[s[i]]!=mapts[t[i]]){
                return false;
            }
             mapst[s[i]]=i+1;
             mapts[t[i]]=i+1;
        }
        return true;
    }
};