class Solution {
public:
    int divisorSubstrings(int num, int k) {
        string s = to_string(num);
        int count = 0 ;
        for (int i = 0; i + k <=(int)s.size(); ++i){
            int val = stoi(s.substr(i,k));
                if (val !=0 && num % val == 0){
                    ++count;

                }
            }
            return count; 
        }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna