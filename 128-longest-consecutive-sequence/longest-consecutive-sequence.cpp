class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        if(nums.size()==0){
            return 0;
        }
        int maxi=1;
        for(int num:st){
            if(st.find(num-1)==st.end()){
                int count=1;
                while(st.find(num+count)!=st.end()){
                    count++;
                }
                maxi=max(maxi,count);
            }
        }
        return maxi;
    }
};