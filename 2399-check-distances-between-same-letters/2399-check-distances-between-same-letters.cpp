class Solution {
public:
    bool checkDistances(string s, vector<int>& distance) {
        unordered_map<char,int> x;
        for(int i=0;i<s.length();i++){
            if(x[s[i]]==0) x[s[i]]=i+1;
            else if(i-x[s[i]]!=distance[s[i]-'a']) return false;
        }
        return true;
    }
};