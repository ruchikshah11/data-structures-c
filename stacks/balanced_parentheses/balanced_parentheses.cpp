#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isBalanced(const string& expr) {
    stack<char> st;
    for (size_t i = 0; i < expr.size(); i++) {
        char ch = expr[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        } else if (ch == ')' || ch == '}' || ch == ']') {
            if (st.empty()) return false;
            char top = st.top();
            st.pop();
            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '[')) {
                return false;
            }
        }
    }
    return st.empty();
}

int main() {
    string s1 = "{[()()]}";
    string s2 = "{[(])}";

    cout << s1 << " -> " << (isBalanced(s1) ? "Balanced" : "Not Balanced") << "\n";
    cout << s2 << " -> " << (isBalanced(s2) ? "Balanced" : "Not Balanced") << "\n";
    return 0;
}
