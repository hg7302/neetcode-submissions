class Solution {
public:
    int trap(vector<int>& height){
        int n = height.size();
        vector<int>max_element_from_right(n,0);
        vector<int>max_element_from_left(n,0);
        max_element_from_left[0] = height[0];
        for(int i=1;i<n;i++){
            max_element_from_left[i] = max(height[i], max_element_from_left[i-1]);
        }
        max_element_from_right[n-1]= height[n-1];
        for(int i= n-2;i>=0;i--){
max_element_from_right[i]= max(height[i],max_element_from_right[i+1]);
        }
        int total_rain_water(0);
        for(int i=0;i<height.size();i++)
        {
            total_rain_water += min(max_element_from_left[i],max_element_from_right[i]) - height[i];

        }

        return total_rain_water;



    }

};
