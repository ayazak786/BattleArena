#ifndef STACK_H
#define STACK_H

#include <iostream>
using namespace std;

template <class T>
class Node {
public:
    T data;
    Node* next;

    Node(T value) {
        data = value;
        next = NULL;
    }
};

template <class T>
class Stack {
private:
    Node<T>* top;

public:
    Stack() {
        top = NULL;
    }

    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }

    void push(T value) {
        Node<T>* newNode = new Node<T>(value);
        newNode->next = top;
        top = newNode;
    }

    T pop() {
        if (isEmpty()) {
            throw runtime_error("Stack underflow");
        }
        Node<T>* temp = top;
        T value = temp->data;
        top = top->next;
        delete temp;
        return value;
    }

    T peek() const {
        if (isEmpty()) {
            throw runtime_error("Stack is empty");
        }
        return top->data;
    }

    bool isEmpty() const {
        return top == NULL;
    }

    int size() const {
        int count = 0;
        Node<T>* current = top;
        while (current != NULL) {
            count++;
            current = current->next;
        }
        return count;
    }
};

#endif
