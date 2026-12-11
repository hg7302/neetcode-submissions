class Solution {
public:
    int findMin(vector<int> &nums) {
        int low =0, high = nums.size()-1;
        while(low <high){
            int mid = low +(high -low)/2;
            if(nums[mid] < nums[nums.size() -1]){
                high = mid;
                //cout<<"high"<<high<<endl;
            }else{
                //cout<<"low"<<low<<endl;
                low= mid+1;
            }
        }
        return nums[low];
        
    }
};
