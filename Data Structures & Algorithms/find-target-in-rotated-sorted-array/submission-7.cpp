class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low =0, high = nums.size()-1;
        if(nums.size() ==1){
            return nums[0] == target ? 0 :-1;
        }
        while(low<=high){
            int mid = low+ (high-low)/2;
            cout<<mid<<endl;
            //left half sorted
            if(nums[mid ] == target){
                return mid;
            }
            //right sorted
            else if( nums[low] <= nums[mid]){
                 if(target >= nums[low] && target < nums[mid]){
                    high= mid-1;
                 }else{
                    low = mid+1;
                 }
            }
            //left sorted
            else{
                if(target <= nums[high] && target > nums[mid]){
                   low= mid+1;
                }else{
                    high= mid-1;
                }
            }
        }
        return -1;

        
    }
};
