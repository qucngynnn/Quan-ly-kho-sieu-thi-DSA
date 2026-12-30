#pragma once

// ============================================================
// Phu trach: Vu Tran Chien (branch: Chien)
// Mo ta: Mang dong tu co gian (thay the std::vector - CAM STL).
// Luu y: Class template nen viet than ham ngay trong file .h.
// ============================================================

template <typename T>
class DynamicArray {
private:
    T* data_;          // Con tro toi mang cap phat dong
    int size_;         // So phan tu hien co
    int capacity_;     // Suc chua hien tai

    // TODO: Khi size_ == capacity_ thi cap phat mang moi gap doi (capacity_ * 2),
    //       copy du lieu cu sang, delete[] mang cu.
    void resize(int newCapacity);

public:
    // TODO: Khoi tao rong (capacity mac dinh vi du 8)
    explicit DynamicArray(int initialCapacity = 8);

    // TODO: Giai phong mang bang delete[]
    ~DynamicArray();

    // TODO: Copy constructor & operator= (Rule of 3 - tranh loi double free)
    DynamicArray(const DynamicArray& other);
    DynamicArray& operator=(const DynamicArray& other);

    // --- Thao tac co ban ---
    void pushBack(const T& item);
    void removeAt(int index);
    void clear();

    int size() const;
    int capacity() const;
    bool isEmpty() const;

    T& operator[](int index);
    const T& operator[](int index) const;
};
