#pragma once

// ============================================================
// Phu trach: Vu Tran Chien (branch: Chien)
// Mo ta: Danh sach lien ket don (CAM std::list).
// Ung dung: Luu lich su phieu nhap / phieu xuat.
// ============================================================

template <typename T>
class LinkedList {
private:
    struct Node {
        T data;
        Node* next;
        explicit Node(const T& d) : data(d), next(nullptr) {}
    };

    Node* head_;
    Node* tail_;
    int size_;

public:
    LinkedList();
    ~LinkedList();

    // TODO: Rule of 3 (copy constructor, operator=)
    LinkedList(const LinkedList& other);
    LinkedList& operator=(const LinkedList& other);

    void pushBack(const T& item);
    bool removeAt(int index);
    void clear();

    T& getAt(int index);
    const T& getAt(int index) const;

    int size() const;
    bool isEmpty() const;

    // TODO: Duyet qua tung phan tu bang callback visit(item)
    template <typename Func>
    void forEach(Func visit);

    template <typename Func>
    void forEach(Func visit) const;
};
