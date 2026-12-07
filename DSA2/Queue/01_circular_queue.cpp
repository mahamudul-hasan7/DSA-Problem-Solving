#include <iostream>
using namespace std;

class CircularQueue {
    int arr[5];
    int frontIdx, rearIdx, count, capacity;

public:
    CircularQueue() {
        capacity = 5;
        frontIdx = 0;
        rearIdx = -1;
        count = 0;
    }

    bool isEmpty() {
        return count == 0;
    }

    bool isFull() {
        return count == capacity;
    }

    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue is full" << endl;
            return;
        }
        rearIdx = (rearIdx + 1) % capacity;
        arr[rearIdx] = x;
        count++;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        frontIdx = (frontIdx + 1) % capacity;
        count--;
    }

    int front() {
        if (isEmpty()) return -1;
        return arr[frontIdx];
    }
};

int main() {
    CircularQueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << "Front: " << q.front() << endl;

    q.dequeue();
    q.enqueue(40);
    cout << "Front after dequeue: " << q.front() << endl;

    return 0;
}
