class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>a;
        for(int i=0;i<s.size();i++){
            a[s[i]]++;
        }
        vector<int>c;
        for(auto i:a){
            c.push_back(i.second);
        }
        sort(c.begin(),c.end());
        if(c.size()<k) return 0;
        int d=0;
        for(int i=0;i<c.size()-k;i++){
            d+=c[i];
        }
        return d;
    }
};