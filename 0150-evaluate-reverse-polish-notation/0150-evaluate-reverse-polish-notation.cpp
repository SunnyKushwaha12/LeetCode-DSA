class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (int i = 0; i < tokens.size(); i++) {
            string t = tokens[i];

            if (t == "+" || t == "-" || t == "*" || t == "/") {
                int b = st.top(); st.pop();
                int a = st.top(); st.pop();

                int result;
                if (t == "+") result = a + b;
                else if (t == "-") result = a - b;
                else if (t == "*") result = a * b;
                else result = a / b;

                st.push(result);
            } else {
                st.push(stoi(t));
            }
        }
        return st.top();
    }
};