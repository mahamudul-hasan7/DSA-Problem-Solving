#include <iostream>
#include <stack>
using namespace std;

class QueueUsingStacks {
    stack<int> s1, s2;

    void moveToS2() {
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
    }

public:
    void push(int x) {
        s1.push(x);
    }

    int pop() {
        moveToS2();
        if (s2.empty()) return -1;
        int val = s2.top();
        s2.pop();
        return val;
    }

    int front() {
        moveToS2();
        if (s2.empty()) return -1;
        return s2.top();
    }

    bool empty() {
        return s1.empty() && s2.empty();
    }
};

int main() {
    QueueUsingStacks q;
    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front: " << q.front() << endl;
    cout << "Pop: " << q.pop() << endl;
    cout << "Pop: " << q.pop() << endl;

    q.push(40);
    cout << "Front: " << q.front() << endl;

    return 0;
}
