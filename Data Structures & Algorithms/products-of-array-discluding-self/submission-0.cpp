class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>result_product(n,0);
        vector<int>prefix_array(n+1,1);
        vector<int>suffix_array(n+1,1);
        for(int i=1;i<=n;i++){
            prefix_array[i] = prefix_array[i-1] * nums[i-1];
        }
        for(int i= n-1;i>=0;i--){
            suffix_array[i] = suffix_array[i+1] * nums[i];
        }
        for(int i=1;i<=n;i++){
            result_product[i-1] = prefix_array[i-1] * suffix_array[i];
        }
        return result_product;



    }
};
