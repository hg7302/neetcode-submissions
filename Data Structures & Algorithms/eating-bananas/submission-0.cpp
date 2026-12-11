class Solution {
public:
    

    int time_to_eat_banana(vector<int>&piles, int k){
        int total_time(0);
        for(int i=0;i<piles.size();i++){
            total_time += ceil((double)piles[i]/k);
        }
        cout<<"the total_time"<<total_time<<endl;
        return total_time;

    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int min_banana = 1;
        int max_banana = *max_element(piles.begin(), piles.end());
        int answer = max_banana;
        int value = INT_MAX, low(0), high(0);
        while(min_banana <= max_banana){
            int mid = min_banana + ((max_banana - min_banana)/2);
            cout<<"the mid is"<<mid<<endl;
            value  = time_to_eat_banana(piles, mid);
            cout<<"the value is"<<value<<endl;
            if(value <=h){
                answer = mid;
                max_banana = mid-1;
            }else{
                min_banana = mid+1;
            }
        }
        return answer;
        
    }
};
