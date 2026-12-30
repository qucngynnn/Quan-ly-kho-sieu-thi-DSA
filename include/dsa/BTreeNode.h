#pragma once

// ============================================================
// Phu trach: Nguyen Tan Quoc (branch: Quoc)
// Mo ta: Nut cua cay B-Tree bac m (toi da m con, m - 1 khoa).
// Luu y: Cap phat du 1 slot (m khoa, m + 1 con) de tach nut
//        tu duoi len (bottom-up split) dung cho moi m >= 3.
// ============================================================

template <typename Key, typename Value>
struct BTreeNode {
    Key* keys;              // Mang khoa (sap xep tang dan)
    Value* values;          // Mang gia tri tuong ung voi tung khoa
    BTreeNode** children;   // Mang con tro tro toi cac nut con
    int count;              // So khoa hien co trong nut
    bool isLeaf;            // true neu la nut la

    // TODO: Khoi tao cap phat keys[order], values[order], children[order + 1]
    //       Gan tat ca children[i] = nullptr, count = 0, isLeaf = leaf
    BTreeNode(int order, bool leaf);

    // TODO: Giai phong keys, values, children bang delete[]
    ~BTreeNode();

    // Cam copy ngam de tranh loi double free
    BTreeNode(const BTreeNode&) = delete;
    BTreeNode& operator=(const BTreeNode&) = delete;
};
