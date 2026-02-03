#include "CBrowser.h"
#include "Node.h"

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
