#pragma once

// ============================================================
// Phu trach: Vu Tran Chien (branch: Chien)
// Mo ta: Hang doi FIFO dung danh sach lien ket don (CAM std::queue).
// Ung dung: Luu cac lo nhap (Batch) trong moi mat hang (Product).
// ============================================================

template <typename T>
class Queue {
private:
    struct Node {
        T data;
        Node* next;
        explicit Node(const T& d) : data(d), next(nullptr) {}
    };

    Node* head_;   // Dau hang doi (lay ra o day - dequeue)
    Node* tail_;   // Cuoi hang doi (them vao o day - enqueue)
    int size_;     // So phan tu hien co

public:
    // TODO: Khoi tao head_ = nullptr, tail_ = nullptr, size_ = 0
    Queue();

    // TODO: Goi clear() de giai phong toan bo Node
    ~Queue();

    // TODO: Rule of 3 (rat quan trong vi Product chua Queue<Batch>!)
    Queue(const Queue& other);
    Queue& operator=(const Queue& other);

    // --- Thao tac FIFO ---
    // TODO: Them phan tu vao cuoi hang (tail_)
    void enqueue(const T& item);

    // TODO: Lay va xoa phan tu dau hang (head_), tra ve false neu rong
    bool dequeue();

    // TODO: Truy cap phan tu dau hang (kiem tra !isEmpty() truoc khi goi)
    T& front();
    const T& front() const;

    bool isEmpty() const;
    int size() const;
    void clear();

    // TODO: Duyet qua tung phan tu tu dau toi cuoi (khong lam mat du lieu)
    //       Dung de tinh tong ton kho, luu file, kiem tra han su dung
    template <typename Func>
    void forEach(Func visit) const;
};
