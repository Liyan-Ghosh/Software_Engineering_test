#include <iostream>
#include <stack>
#include <string>
using namespace std;
int getPrecedence(char op) {
    if (op == '+' || op == '-') {
        return 1;
    } else if (op == '*' || op == '/') {
        return 2;
    } else {
        return 0;
    }
}
bool isAnOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/';
}

string convertInfixToPostfix(const string& infixExpr) {
    stack<char> operatorStack;
    string postfixExpr = "";
    int n = infixExpr.size();

    for (int i = 0; i < n; i++) {
        char ch = infixExpr[i];
        if (ch >= '0' && ch <= '9') {
            while (i < n && (isdigit(infixExpr[i]) || infixExpr[i] == '.')) {
                postfixExpr += infixExpr[i];
                i++;
            }
            postfixExpr += " ";
            i--;
        }
        else if (ch == '(') {
            operatorStack.push(ch);
        }
        else if (ch == ')') {
            while (!operatorStack.empty() && operatorStack.top() != '(') {
                postfixExpr += operatorStack.top();
                postfixExpr += " ";
                operatorStack.pop();
            }
            if (!operatorStack.empty() && operatorStack.top() == '(') {
                operatorStack.pop();
            }
        }
        else if (isAnOperator(ch)) {
            while (!operatorStack.empty() && getPrecedence(operatorStack.top()) >= getPrecedence(ch)) {
                postfixExpr += operatorStack.top();
                postfixExpr += " ";
                operatorStack.pop();
            }
            operatorStack.push(ch);
        }
    }
    while (!operatorStack.empty()) {
        postfixExpr += operatorStack.top();
        postfixExpr += " ";
        operatorStack.pop();
    }

    return postfixExpr;
}

int main() {
    string infixExpression;

    cout << "Enter an infix expression: ";
    getline(cin, infixExpression);

    string postfixExpression = convertInfixToPostfix(infixExpression);

    cout << "Postfix expression: " << postfixExpression << endl;

    return 0;
}
