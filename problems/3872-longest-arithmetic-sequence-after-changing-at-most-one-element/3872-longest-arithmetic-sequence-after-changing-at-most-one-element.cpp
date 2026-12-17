class Solution {
public:
    void helper(vector<int>& v) {
        for (int i = 0; i < v.size(); i++) {
            cout << v[i] << ' ';
        }
        cout << endl;
    }
    int longestArithmetic(vector<int>& nums) {
        int size = nums.size();
        vector<int> l(size, 1);
        l[1] = 2;
        vector<int> r(size, 1);
        r[size - 2] = 2;
        for (int i = 2; i < size; i++) {

            if (nums[i - 1] - nums[i - 2] == nums[i] - nums[i - 1])
                l[i] = l[i - 1] + 1;
            else
                l[i] = 2;
        }

        for (int i = (size - 3); i >= 0; i--) {
            if (nums[i + 1] - nums[i + 2] == nums[i] - nums[i + 1])
                r[i] = r[i + 1] + 1;
            else
                r[i] = 2;
        }

        // Case that do not need to replace
        // Case that replace at the end and cannot continue.
        int res = min(*max_element(l.begin(), l.end()) + 1, size);

        // case replace and can continue
        for (int i = 1; i < size - 1; i++) {

            // Extend only left: add the replaced element
            res = max(res, l[i - 1] + 1);

            // Extend only right: add the replaced element
            res = max(res, r[i + 1] + 1);

            // Extend right and include nums[i+1]
            if (i == 1 ||
                nums[i - 1] - nums[i - 2] == (nums[i + 1] - nums[i - 1]) / 2) {

                if ((nums[i + 1] - nums[i - 1]) % 2 == 0) {
                    res = max(res, l[i - 1] + 2);
                }
            }

            // Extend left and include nums[i-1]
            if (i == size - 2 ||
                nums[i + 2] - nums[i + 1] == (nums[i + 1] - nums[i - 1]) / 2) {

                if ((nums[i + 1] - nums[i - 1]) % 2 == 0) {
                    res = max(res, r[i + 1] + 2);
                }
            }

            // Connect both sides
            if ((nums[i + 1] - nums[i - 1]) % 2 == 0) {
                int d = (nums[i + 1] - nums[i - 1]) / 2;

                bool leftOK = (i == 1 || nums[i - 1] - nums[i - 2] == d);

                bool rightOK = (i == size - 2 || nums[i + 2] - nums[i + 1] == d);

                if (leftOK && rightOK) {
                    res = max(res, l[i - 1] + r[i + 1] + 1);
                }
            }
        }
        return res;
    }
};