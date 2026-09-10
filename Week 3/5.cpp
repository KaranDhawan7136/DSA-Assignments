#include <iostream>
using namespace std;

int arr[100];
int top = -1;

void push(int value) {
    arr[++top] = value;
}

int pop() {
    return arr[top--];
}

int main() {
    string exp;

    cout << "Enter postfix expression: ";
    cin >> exp;

    for (int i = 0; i < exp.length(); i++) {
        char c = exp[i];

        if (c >= '0' && c <= '9') {
            push(c - '0');
        }

        else {
            int b = pop();
            int a = pop();

            int result;

            if (c == '+')
                result = a + b;
            else if (c == '-')
                result = a - b;
            else if (c == '*')
                result = a * b;
            else if (c == '/')
                result = a / b;
            else if (c == '%')
                result = a % b;
            else if (c == '^') {
                result = 1;

                for (int j = 0; j < b; j++)
                    result *= a;
            }

            push(result);
        }
    }

    cout << "Result: " << pop();

    return 0;
}