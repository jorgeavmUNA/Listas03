#pragma once
template <typename T>
class Node {
private:
    T data;
    Node<T>* next;

public:
    Node(T value) : data(value), next(nullptr) {}

    T getData() const { return data; }
    void setData(T value) { data = value; }

    Node<T>* getNext() const { return next; }
    void setNext(Node<T>* nextNode) { next = nextNode; }
};

