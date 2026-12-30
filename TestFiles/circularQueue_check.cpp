#include "CircularQueue.h"
using namespace std;
int main() {
    circularQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Queue elements: ";
    q.display();

    cout << "Front element: " << q.peek() << endl;

    q.dequeue();
    cout << "After dequeue: ";
    q.display();

    q.enqueue(40);
    cout << "After enqueue 40: ";
    q.display();

    return 0;
}