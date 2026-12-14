
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int longest = 0;

        for(int num : st){
            if(st.find(num - 1) == st.end()){
                int seq = 1;

                while(st.find(num + 1) != st.end()){
                    num++;
                    seq++;
                }

                longest = max(longest, seq);
            }
        }

        return longest;
    }
};