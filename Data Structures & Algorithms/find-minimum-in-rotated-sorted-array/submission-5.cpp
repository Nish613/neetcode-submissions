class Solution {
public:
    int findMin(vector<int> &nums) {
        int l=0,u=nums.size()-1;
        if(nums[l]<nums[u])
        return nums[l];
        while(l<u)
        {
            int mid=l+(u-l)/2;
            if(nums[mid]>nums[u])
            {
                l=mid+1;
            }
            else
            u=mid;
        }
        return nums[l];
    }
};
