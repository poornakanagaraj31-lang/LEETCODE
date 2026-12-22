class Solution {
public:
    int compress(vector<char>& chars) {
        
        int k = 0;
        int n = chars.size();

        for (int i = 0; i < n; ) {
            char current = chars[i];
            int j = i;

            while (j < n && chars[j] == current) {
                j++;
            }

            int count = j - i;

            chars[k++] = current;

            if (count > 1) {
                string num = to_string(count);

                for (int x = 0; x < num.size(); x++) {
                    chars[k++] = num[x];
                }
            }

            i = j;
        }

        return k;
    }
};
