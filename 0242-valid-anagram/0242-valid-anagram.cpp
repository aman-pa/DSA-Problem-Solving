class Solution {
public:
    bool isAnagram(string s, string t) {
        int n1=s.size(),n2=t.size();
        if(n1!=n2)return false;
        unordered_map<char,int>mpp1,mpp2;
        for(char x:s)mpp1[x]++;
        for(char x:t)mpp2[x]++;
        for(auto it:mpp1){
            char c=it.first;
            int k=it.second;
            if(mpp2[c]!=k)return false;
        }
        return true;
    }
};