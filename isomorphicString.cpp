class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n=s.size(), m=t.size();
        if(n!=m) return false;
        map<char,char>mp;
        set<char>usedchar;
        for(int i=0 ;i<n;i++){
            if(mp.find (s[i])!=mp.end()){
                if(mp[s[i]]!=t[i]) return false;
            }
            else{
                if(usedchar.find(t[i])!=usedchar.end())
                return false;

            mp[s[i]]=t[i];
            usedchar.insert(t[i]);
            }
        }
        return true;
    }
    
};