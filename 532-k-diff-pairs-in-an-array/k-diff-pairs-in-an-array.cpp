class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        int c=0;
        sort(nums.begin(),nums.end());
        int i=0;
        int n=nums.size();
        int j=i+1;
        while(i<n-1 && j<n){
            if(j<=i && j<=n-1) j++;
            if(nums[j]-nums[i] == k)
            {
                int a=nums[i],b=nums[j];
                c++;
                while(i<n-1 && nums[i]==a) i++;
                while(j<n && nums[j]==b) j++;
            }
            else if(nums[j]-nums[i] < k) j++;
            else i++;
        }
        return c;
    }
};