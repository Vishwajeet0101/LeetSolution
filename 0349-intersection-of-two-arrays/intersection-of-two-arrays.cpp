class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        set<int> ans;

        for(int i = 0; i < nums1.size(); i++) {
            int low = 0;
            int high = nums2.size() - 1;

            while(low <= high) {
                int mid = low + (high - low) / 2;

                if(nums2[mid] == nums1[i]) {
                    ans.insert(nums1[i]);
                    break;
                }
                else if(nums2[mid] < nums1[i]) {
                    low = mid + 1;
                }
                else {
                    high = mid - 1;
                }
            }
        }

        return vector<int>(ans.begin(), ans.end());
    }
};