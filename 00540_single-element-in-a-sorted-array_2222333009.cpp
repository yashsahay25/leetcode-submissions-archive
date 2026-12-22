class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
       int n=nums.size();
       if(n==1) return nums[0];
       if(n%2==0) return -1; // arr length should be odd

        int lo=0,hi=n-1;
        while(lo<hi){
            int mid = lo+(hi-lo)/2;
            
            if(nums[mid]==nums[mid-1]){
                if(mid%2==0) hi=mid-2;
                else lo=mid+1;
            }
            else if(nums[mid]==nums[mid+1]){
                if(mid%2==0) lo=mid+2;
                else hi=mid-1;
            }
            else{
                return nums[mid];
            }
        }
        return nums[lo]; 
    }
};