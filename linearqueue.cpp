#include <iostream>
using namespace std;

class Queue {
private:
	int *items;
	int front;
	int rear;
	int size;

public:
	Queue(int capacity) {
		items = new int[capacity];
		front = 0;
		rear = -1;
		size = 0;
	}

	~Queue() {
		delete[] items;
	}

	void enqueue(int value, int capacity) {
		if (size == capacity) {
			cout << "Queue overflow: cannot enqueue " << value << endl;
			return;
		}

		items[++rear] = value;
		size++;
		cout << "Enqueued " << value << endl;
	}

	void dequeue() {
		if (size == 0) {
			cout << "Queue underflow: queue is empty" << endl;
			return;
		}

		cout << "Dequeued " << items[front++] << endl;
		size--;
	}

	void display() {
		cout << "Final state of the queue: ";
		if (size == 0) {
			cout << "empty";
		} else {
			for (int index = front; index <= rear; index++) {
				cout << items[index] << " ";
			}
		}
		cout << endl;
	}
};

class CircularQueue {
private:
	int *items;
	int front;
	int rear;
	int size;
	int capacity;

public:
	CircularQueue(int queueCapacity) {
		capacity = queueCapacity;
		items = new int[capacity];
		front = 0;
		rear = -1;
		size = 0;
	}

	~CircularQueue() {
		delete[] items;
	}

	void enqueue(int value) {
		if (size == capacity) {
			cout << "Circular queue overflow: cannot enqueue " << value << endl;
			return;
		}

		rear = (rear + 1) % capacity;
		items[rear] = value;
		size++;
		cout << "Circular enqueue: " << value << endl;
	}

	void dequeue() {
		if (size == 0) {
			cout << "Circular queue underflow: queue is empty" << endl;
			return;
		}

		cout << "Circular dequeue: " << items[front] << endl;
		front = (front + 1) % capacity;
		size--;
	}

	void display() {
		cout << "Final state of the circular queue: ";
		if (size == 0) {
			cout << "empty";
		} else {
			for (int count = 0; count < size; count++) {
				cout << items[(front + count) % capacity] << " ";
			}
		}
		cout << endl;
	}
};

int main() {
	const int capacity = 5;

	cout << "Array queue" << endl;
	Queue queue(capacity);
	queue.enqueue(10, capacity);
	queue.enqueue(20, capacity);
	queue.enqueue(30, capacity);
	queue.dequeue();
	queue.enqueue(40, capacity);
	queue.enqueue(50, capacity);
	queue.enqueue(60, capacity);
	queue.display();

	queue.dequeue();
	queue.dequeue();
	queue.dequeue();
	queue.dequeue();
	queue.dequeue();
	queue.dequeue();

	cout << endl << "Circular array queue" << endl;
	CircularQueue circularQueue(capacity);
	circularQueue.enqueue(1);
	circularQueue.enqueue(2);
	circularQueue.enqueue(3);
	circularQueue.enqueue(4);
	circularQueue.dequeue();
	circularQueue.dequeue();
	circularQueue.enqueue(5);
	circularQueue.enqueue(6);
	circularQueue.enqueue(7);
	circularQueue.display();

	circularQueue.enqueue(8);
	circularQueue.dequeue();
	circularQueue.dequeue();
	circularQueue.dequeue();
	circularQueue.dequeue();
	circularQueue.dequeue();
	circularQueue.dequeue();

	return 0;
}