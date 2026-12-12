class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++) {
            if(nums[i] < 0) nums[i] = -nums[i];
        }
        sort(nums.begin(),nums.end());
        long long b=100000;
        int j=nums.size()-3;
        for(int i=nums.size()-1;i>j;i--){
            if(nums[i]!=0) b*=nums[i];
            else {
                if(j < nums.size()) j--;
                else b=0;
            }
            //cout << nums[i] << endl;
        }
        return abs(b);
    }
};