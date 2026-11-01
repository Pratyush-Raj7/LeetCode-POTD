class Solution {
public:
    int minMoves(vector<int>& nums) 
    {
        int minimum = nums[0];
        int moves = 0;
       for (int val : nums) 
        {
            minimum = min(minimum, val);
        }
        for (int val : nums) 
        {
            moves += (val - minimum);
        }
        return moves;
    }
};