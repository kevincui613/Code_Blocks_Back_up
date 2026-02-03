#ifndef NODE_H_INCLUDED
#define NODE_H_INCLUDED
#include <cstddef>
template <class T>
class Node {
public:
    T data;           // 存储网址（或其他数据）
    Node* prev;       // 指向前一个节点
    Node* next;       // 指向后一个节点

    // 构造函数
    Node(const T& val) : data(val), prev(NULL), next(NULL){}
};


#endif // NODE_H_INCLUDED
