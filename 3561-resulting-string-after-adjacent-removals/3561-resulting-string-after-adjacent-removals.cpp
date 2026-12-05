class Solution {
public:
    string resultingString(string s) {
        string st = "";
        
        for (char c : s){

            if (!st.empty()){

                char top = st.back();

                if ( abs(top - c) == 1 || abs(top - c) == 25){
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(c);
        } 
        return st; 
        
          }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna