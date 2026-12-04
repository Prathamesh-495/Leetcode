class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int>res(nums.size());
        int l=0,r=nums.size()-1,mp=res.size()-1;
        while(l<=r){
            if(abs(nums[l])>abs(nums[r])){
                res[mp] = nums[l]*nums[l];
                l++;
            }else{
                res[mp] = nums[r]*nums[r];
                r--;
            }
            mp--;
        }
        return res;
    }
};