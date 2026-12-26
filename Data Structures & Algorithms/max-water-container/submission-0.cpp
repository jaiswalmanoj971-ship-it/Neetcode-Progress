class Solution {
public:
    int maxArea(vector<int>& nums) {

        int ans=0;
        int left=0;  
        int right=nums.size()-1;

        while(left<right){
            
            int height=min(nums[left],nums[right]);
             
             ans=max(ans,height*(right-left));


            if(nums[left]<nums[right]){
                left++;
            }
            else { 
                right--;
            }
  
        }
        return ans;
       
    }
};
