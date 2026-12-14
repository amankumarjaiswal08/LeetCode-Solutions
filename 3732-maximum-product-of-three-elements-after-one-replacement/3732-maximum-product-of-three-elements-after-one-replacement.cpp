class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxEl1 = INT_MIN;
        int maxEl2 = INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>maxEl1){
                maxEl2 = maxEl1;
                maxEl1 = abs(nums[i]);
            }else if(abs(nums[i])>maxEl2){
                maxEl2 = abs(nums[i]);
            }
        }
        return 1LL * maxEl1 * maxEl2 * 1e5;
    }
};