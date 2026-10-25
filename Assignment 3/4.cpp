#include <iostream>
using namespace std;

int prec(char c) {
    if (c == '^')
        return 3;
    else if (c == '/' || c == '*')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return -1;
}

bool isRightAssociative(char c) {
    return c == '^';
}

class Stack {
private:
    char arr[100];
    int top;

public:
    Stack() {
        top = -1;
    }

    bool isEmpty() {
        return top == -1;
    }

    void push(char c) {
        if (top == 99) {
            cout << "Stack Overflow" << endl;
            return;
        }

        top++;
        arr[top] = c;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow" << endl;
            return;
        }

        top--;
    }

    char peek() {
        if (isEmpty())
            return '\0';

        return arr[top];
    }
};

string infixToPostfix(string &s) {
    Stack st;
    string res;

    for (int i = 0; i < s.length(); i++) {
        char c = s[i];

        if ((c >= 'a' && c <= 'z') ||
            (c >= 'A' && c <= 'Z') ||
            (c >= '0' && c <= '9')) {

            res += c;
        }

        else if (c == '(') {
            st.push('(');
        }

        else if (c == ')') {
            while (!st.isEmpty() && st.peek() != '(') {
                res += st.peek();
                st.pop();
            }

            if (!st.isEmpty())
                st.pop();
        }

        else {
            while (!st.isEmpty() &&
                   st.peek() != '(' &&
                   (prec(st.peek()) > prec(c) ||
                   (prec(st.peek()) == prec(c) &&
                    !isRightAssociative(c)))) {

                res += st.peek();
                st.pop();
            }

            st.push(c);
        }
    }

    while (!st.isEmpty()) {
        res += st.peek();
        st.pop();
    }

    return res;
}

int main() {
    string exp;

    cout << "Enter the expression: ";
    cin >> exp;

    cout << "Postfix expression: "
         << infixToPostfix(exp);

    return 0;
}