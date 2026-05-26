#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
using namespace std;

template <class T>
class QueueNode {
public:
    T data;
    QueueNode* next;

    QueueNode(T value) {
        data = value;
        next = NULL;
    }
};

template <class T>
class Queue {
private:
    QueueNode<T>* front;
    QueueNode<T>* rear;

public:
    Queue() {
        front = NULL;
        rear = NULL;
    }

    ~Queue() {
        while (!isEmpty()) {
            dequeue();
        }
    }

    void enqueue(T value) {
        QueueNode<T>* newNode = new QueueNode<T>(value);
        if (isEmpty()) {
            front = newNode;
        } else {
            rear->next = newNode;
        }
        rear = newNode;
    }

    T dequeue() {
        if (isEmpty()) {
            throw runtime_error("Queue underflow");
        }
        QueueNode<T>* temp = front;
        T value = temp->data;
        front = front->next;
        if (front == NULL) {
            rear = NULL;
        }
        delete temp;
        return value;
    }

    T peek() const {
        if (isEmpty()) {
            throw runtime_error("Queue is empty");
        }
        return front->data;
    }

    bool isEmpty() const {
        return front == NULL;
    }

    int size() const {
        int count = 0;
        QueueNode<T>* current = front;
        while (current != NULL) {
            count++;
            current = current->next;
        }
        return count;
    }
};

#endif
