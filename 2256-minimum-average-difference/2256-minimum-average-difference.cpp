class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<double>a;
        double  b=0;
        for(int i=0;i<nums.size();i++){
            b+=nums[i];
            a.push_back(b);   
        }
        int ans = INT_MAX;
        int r;
        for(int i=0;i<a.size()-1;i++){
            int a1=a[i]/(i+1);
            int a2=(a[a.size()-1]-a[i])/(a.size()-i-1);
            if(ans > abs(a1-a2)){
                ans = abs(a1-a2);
                 //cout << ans << endl;
                r=i;
            }
            // cout << a[i] << endl;
            // cout << a1 << " " << a2 << " " << a.size()-i << endl;
        }
        if(ans > a[a.size()-1]/a.size()) r= a.size()-1;
        return r;
    }
};