class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int s1=s.size();
        int s2=t.size();
        if(s1!=s2)return false;
        unordered_map<char,char>mpp1;
        unordered_map<char,char>mpp2;
        for(int i=0;i<s1;i++){
            if(mpp1.find(s[i])!=mpp1.end()&&mpp1[s[i]]!=t[i]){
                return false;
        }
            if(mpp2.find(t[i])!=mpp2.end()&&mpp2[t[i]]!=s[i])
            return false;
            mpp1[s[i]]=t[i];
            mpp2[t[i]]=s[i];
        }
        
return true;


    }
};