class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int multiple = k;

        while (true) {
            bool found = false;

            for (int x : nums) {
                if (x == multiple) {
                    found = true;
                    break;
                }
            }

            if (!found)
                return multiple;

            multiple += k;
        }
    }
};

// Start with the smallest positive multiple of k.
// Multiples are: k, 2k, 3k, 4k, ...

// Keep checking multiples until we find a missing one.

// Assume the current multiple is not present in nums.

// Search the entire array for the current multiple.

// If the current multiple exists, mark it as found
// and stop searching.

// If the multiple was not found,
// return it because it is the smallest missing multiple.

// Move to the next multiple of k.

// Since we check multiples in increasing order,
// the first missing multiple is automatically the answer.

// Time Complexity: O(n²)
// Space Complexity: O(1)