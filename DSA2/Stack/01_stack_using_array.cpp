#include <iostream>
using namespace std;

class Stack {
    int arr[100];
    int topIdx;

public:
    Stack() {
        topIdx = -1;
    }

    void push(int x) {
        if (topIdx == 99) {
            cout << "Stack overflow" << endl;
            return;
        }
        arr[++topIdx] = x;
    }

    void pop() {
        if (topIdx == -1) {
            cout << "Stack underflow" << endl;
            return;
        }
        topIdx--;
    }

    int top() {
        if (topIdx == -1) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return arr[topIdx];
    }

    bool empty() {
        return topIdx == -1;
    }
};

int main() {
    Stack st;
    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top element: " << st.top() << endl;
    st.pop();
    cout << "Top after pop: " << st.top() << endl;

    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
    cout << endl;

    return 0;
}
