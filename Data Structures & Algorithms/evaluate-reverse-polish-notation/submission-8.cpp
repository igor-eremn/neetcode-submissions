class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> st{};
        unordered_set<string> op{"+", "-", "*", "/"};

        for (int i = 0; i < tokens.size(); i++) {
            if (op.contains(tokens[i])) {
                int b = st.back(); st.pop_back();
                int a = st.back(); st.pop_back();

                if(tokens[i] == "+"){
                    st.push_back(a + b);
                } else if (tokens[i] == "-"){
                    st.push_back(a - b);
                } else if (tokens[i] == "*"){
                    st.push_back(a * b);
                } else {
                    st.push_back(a / b);
                }
            } else {
                st.push_back(stoi(tokens[i]));
            }
        }

        return st.back();
    }
};