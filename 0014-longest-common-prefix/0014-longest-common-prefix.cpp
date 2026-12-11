class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string a;
        for(int i=0;i<strs[0].size();i++){
            int b=0;
            
            for(int j=1;j<strs.size();j++){
                
                if( a.size() <= strs[j].size() && strs[j][i] == strs[0][i]){
                    b++;
                }
                else break;
                //cout << strs[j][i] << " " << strs[0][i] << " " << b << endl;
            }
            if(b!=strs.size()-1) break;
            else a+=strs[0][i];
        }
        return a;
    }
};