class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        int maxi=0;
        for(int i=0;i<nums.size();i++)
        {
            st.insert(nums[i]);
        }
        for(auto it:st)
        {
            if(st.find(it-1)==st.end())
            {
                int count=1;
                int num=it;
                while(st.find(num+1)!=st.end())
                {
                    count++;
                    num++;
                }
                maxi=max(count,maxi);
            }
        }
        return maxi;
    }
};
