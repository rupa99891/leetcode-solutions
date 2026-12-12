class Solution {
public:
    long long maxProduct(vector<int>& nums) {
    for(int i=0;i<nums.size();i++){
        if(nums[i]<0){
            nums[i]=-nums[i];
        }
    }
    sort(nums.begin(),nums.end());
    return (long long)nums[nums.size()-1]*nums[nums.size()-2]*100000;
    }
};