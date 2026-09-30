class Solution {
public:
    bool isRectangleOverlap(vector<int>& rec1, vector<int>& rec2) {
        long long width = min(rec1[2], rec2[2]) - max(rec1[0], rec2[0]);
        long long height = min(rec1[3], rec2[3]) - max(rec1[1], rec2[1]);

        return width > 0 && height > 0;
    }
};