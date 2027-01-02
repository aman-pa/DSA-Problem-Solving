class Solution {
public:
    bool rotateString(string s, string goal) {
        int n1=s.size(),n2=goal.size();
        if(n1!=n2)return false;
        string a=s+s;
        if(a.contains(goal))return true;
        return false;
    }
};