#ifndef CBROWSER_H_INCLUDED
#define CBROWSER_H_INCLUDED

#include <cstddef>
// 需提前声明 Node 类（如果 Node 是模板或前向声明可用）
template <class T> class Node;

// 模板类声明
template <class Node_entry>
class CBrowser {
private:
    // 私有成员：仅类内部可访问
    Node<Node_entry> *current;  // 当前游标指针

public:
    // 构造、析构（需在头文件声明，模板类通常实现也放头文件）
    CBrowser();  // 缺省构造
    ~CBrowser(); // 析构，释放节点内存

    // 功能接口声明（对外暴露“能做什么”，不暴露“怎么做”）
    bool CanForward();   // 是否可以前进
    bool Forward();      // 前进一个节点
    bool CanBack();      // 是否可以后退
    bool Back();         // 后退一个节点
    void NewSite(Node_entry site); // 插入新网址
    Node<Node_entry>* GetCurrent(); // 获取当前游标
};
// 模板类的实现（因模板特殊机制，通常头文件内实现，或显式实例化）
template <class Node_entry>
CBrowser<Node_entry>::CBrowser() : current(NULL) {}

template <class Node_entry>
CBrowser<Node_entry>::~CBrowser() {
    // 此处简单示例，实际需遍历链表释放所有 Node（避免内存泄漏）
    // 若 Node 是复杂结构，需补充完整析构逻辑
}

template <class Node_entry>
bool CBrowser<Node_entry>::CanForward() {
    // 示例逻辑：若 current 存在下一个节点，则可前进
    return current != NULL && current->next != NULL;
}

template <class Node_entry>
bool CBrowser<Node_entry>::Forward() {
    if (CanForward()) {
        current = current->next; // 移动游标到下一个节点
        return true;
    }
    return false; // 无法前进
}

template <class Node_entry>
bool CBrowser<Node_entry>::CanBack() {
    // 示例逻辑：若 current 存在上一个节点，则可后退
    return current != NULL && current->prev != NULL;
}

template <class Node_entry>
bool CBrowser<Node_entry>::Back() {
    if (CanBack()) {
        current = current->prev; // 移动游标到上一个节点
        return true;
    }
    return false; // 无法后退
}

template <class Node_entry>
void CBrowser<Node_entry>::NewSite(Node_entry site) {
    // 创建新节点（假设 Node 有构造函数接受 Node_entry）
    Node<Node_entry>* newNode = new Node<Node_entry>(site);
    if (current == NULL) {
        current = newNode; // 栈空时，新节点作为当前节点
    } else {
        // 插入到 current 后面，需处理链表指针（next/prev）
        newNode->prev = current;
        newNode->next = current->next;
        if (current->next != NULL) {
            current->next->prev = newNode;
        }
        current->next = newNode;
        current = newNode; // 新节点成为当前游标
    }
}

template <class Node_entry>
Node<Node_entry>* CBrowser<Node_entry>::GetCurrent() {
    return current;
}


#endif // CBROWSER_H_INCLUDED
