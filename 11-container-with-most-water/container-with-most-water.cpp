class Solution {
public:
    int maxArea(vector<int>& height) {
        int m=INT_MIN;
        int i=0,j=height.size()-1;
        while(i<j){
            int s=min(height[i],height[j])*(j-i);
            m=max(s,m);
            if(height[i]>height[j])
            j--;
            else
            i++;
        }
        return m;
    }
};