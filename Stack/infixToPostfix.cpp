#include <iostream>
#include <stack>
#include <cctype>

using namespace std;

int precedence(char c) {
    if (c == '^') return 3;
    if (c == '/' || c == '*') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

bool isOperator(char op) {
    return (op == '+' || op == '-' || op == '/' || op == '*' || op == '^');
}

string infixToPostfix(string infix) {
    stack<char> st;
    string postfix = "";

    for (char c : infix) {
        if (isalnum(c)) {  // If operand, add to postfix
            postfix += c;
        } 
        else if (c == '(') {  // If '(', push to stack
            st.push(c);
        } 
        else if (c == ')') {  // If ')', pop till '('
            while (!st.empty() && st.top() != '(') {
                postfix += st.top();
                st.pop();
            }
            if (!st.empty()) st.pop(); // Pop '('
        } 
        else if (isOperator(c)) {  
            // Pop from stack if precedence is greater or equal
            while (!st.empty() && precedence(st.top()) >= precedence(c)) {
                if (c == '^' && st.top() == '^') {
                    break; // Right-associative exponentiation case
                }
                postfix += st.top();
                st.pop();
            }
            st.push(c); // Push current operator
        }
    }

    // Pop remaining operators
    while (!st.empty()) {
        postfix += st.top();
        st.pop();
    }
    return postfix;
}

int main() {
    string infix;
    cout << "Enter the infix expression: ";
    getline(cin, infix);
    cout << "Postfix expression is: " << infixToPostfix(infix) << endl;
    return 0;
}
