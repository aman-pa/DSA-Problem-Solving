class Solution {
public:
    int secondHighest(string s) {
        int l=-1,sl=-1;
        int n=s.size();
        for(int i=0;i<n;i++){
            char c=s[i];
            if(isdigit(c)){
                int k=c-'0';
                if(k>l){
                    sl=l;
                    l=k;
                }
                if(k>sl&&k<l)sl=k;
                
            }
        }
        return sl;
    }
};