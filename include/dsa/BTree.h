#pragma once

#include "BTreeNode.h"
#include <iostream>
#include <string>

// ============================================================
// Phu trach: Nguyen Tan Quoc (branch: Quoc)
// Mo ta: B-Tree bac m (toi da m con, m - 1 khoa moi nut).
// Cach dung sau khi ghep: BTree<std::string, Product> tree(m);
// Cam dung container STL (vector, map, set, ...).
// ============================================================

template <typename Key, typename Value>
class BTree {
public:
    using Node = BTreeNode<Key, Value>;

private:
    Node* root_;
    int order_;              // Bac m (toi da m con)
    int maxKeys_;            // m - 1
    int minKeys_;            // ceil(m / 2) - 1
    int size_;               // Tong so khoa dang luu trong cay
    bool traceSplitMerge_;   // true: tu in cay sau moi lan split/merge
    mutable long long nodesVisited_; // Dem so nut truy xuat khi search

public:
    // TODO: Khoi tao cay rong voi bac m >= 3
    explicit BTree(int order = 3, bool trace = false);

    // TODO: Goi clear() de giai phong toan bo bo nho
    ~BTree();

    BTree(const BTree&) = delete;
    BTree& operator=(const BTree&) = delete;

    // --- Thong tin co ban ---
    int getOrder() const;
    int getSize() const;
    bool isEmpty() const;
    int getHeight() const;

    // --- Co in truc quan & bo dem benchmark ---
    void setTrace(bool enabled);
    void resetMetrics() const;
    long long getNodesVisited() const;

    // --- Thao tac chinh ---
    // TODO: Xoa toan bo nut trong cay
    void clear();

    // TODO: Tim theo khoa, tra ve con tro toi Value (nullptr neu khong co)
    //       Nho tang nodesVisited_ moi lan di qua 1 nut
    Value* search(const Key& key);
    const Value* search(const Key& key) const;
    bool contains(const Key& key) const;

    // TODO: Chen cap (key, value); tra ve false neu trung khoa
    bool insert(const Key& key, const Value& value);

    // TODO: Xoa khoa khoi cay; tra ve false neu khong tim thay
    bool remove(const Key& key);

    // --- Duyet & Hien thi ---
    // TODO: Duyet LNR tang dan theo khoa, goi visit(key, value) cho moi phan tu
    template <typename Func>
    void traverse(Func visit);

    template <typename Func>
    void traverse(Func visit) const;

    // TODO: In cau truc cay thut le truc quan theo tung muc (Level)
    void printTree(std::ostream& os = std::cout) const;

private:
    // Cac ham noi bo goi y de Quoc chia nho cho de code:
    int findKeyIndex(const Node* node, const Key& key) const;
    void destroyNode(Node* node);
    void splitChild(Node* parent, int childIdx);
    bool insertRecursive(Node* node, const Key& key, const Value& value);
    bool removeRecursive(Node* node, const Key& key);
    void fixUnderflow(Node* parent, int childIdx);
    void borrowFromPrev(Node* parent, int childIdx);
    void borrowFromNext(Node* parent, int childIdx);
    void mergeChildren(Node* parent, int idx);
    void printNode(const Node* node, int depth, std::ostream& os) const;
};

// Luu y: Class template can dat phan cai dat ham ngay trong file .h
//        (hoac #include file .tpp o cuoi file .h) de compiler tim thay.
