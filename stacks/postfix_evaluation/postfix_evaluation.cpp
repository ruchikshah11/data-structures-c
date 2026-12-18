#include <iostream>
#include <stack>
#include <string>
#include <cctype>
using namespace std;

int evaluatePostfix(const string& expr) {
    stack<int> st;

    for (size_t i = 0; i < expr.size(); i++) {
        char ch = expr[i];
        if (ch == ' ') continue;

        if (isdigit(static_cast<unsigned char>(ch))) {
            st.push(ch - '0');
        } else {
            int val2 = st.top(); st.pop();
            int val1 = st.top(); st.pop();
            switch (ch) {
                case '+': st.push(val1 + val2); break;
                case '-': st.push(val1 - val2); break;
                case '*': st.push(val1 * val2); break;
                case '/': st.push(val1 / val2); break;
            }
        }
    }
    return st.top();
}

int main() {
    string expr = "231*+9-";
    cout << "Postfix Expression: " << expr << "\n";
    cout << "Evaluated Result:   " << evaluatePostfix(expr) << "\n";
    return 0;
}
