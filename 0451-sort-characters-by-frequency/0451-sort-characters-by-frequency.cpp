class Solution {
public:
    string frequencySort(string s) {
        int n=s.size();
        unordered_map<char,int>mpp;
        for(char c:s)mpp[c]++;
        string ans="";
        vector<pair<int,char>>v;
        for(auto it:mpp)v.push_back({it.second,it.first});
        sort(v.rbegin(),v.rend());
        for(auto it:v){
            int k=it.first;
            char a=it.second;
            for(int i=0;i<k;i++)ans+=a;
        }
        return ans;
    }
};