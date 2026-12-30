#pragma once

#include "dsa/BTree.h"
#include "dsa/LinkedList.h"
#include "models/Product.h"
#include "models/Receipt.h"
#include <string>

// ============================================================
// Phu trach: Luong Long Vu (branch: Vu)
// File cai dat: src/services/FileStorage.cpp
// Mo ta: Doc/ghi file van ban phan cach bang dau '|'.
//   - data/samples/products.txt
//   - data/samples/receipts.txt
// Luu y: File khong ton tai hoac dong loi khong duoc lam crash app.
// ============================================================

class FileStorage {
public:
    // TODO: Doc danh sach san pham + cac lo nhap (giu dung thu tu FIFO) vao B-Tree
    static bool loadProducts(const std::string& filePath,
                             BTree<std::string, Product>& tree);

    // TODO: Luu toan bo san pham + cac lo nhap tu B-Tree ra file .txt
    static bool saveProducts(const std::string& filePath,
                             const BTree<std::string, Product>& tree);

    // TODO: Doc lich su phieu nhap / phieu xuat tu file .txt
    static bool loadReceipts(const std::string& filePath,
                             LinkedList<Receipt*>& receipts);

    // TODO: Luu lich su phieu nhap / phieu xuat ra file .txt
    static bool saveReceipts(const std::string& filePath,
                             const LinkedList<Receipt*>& receipts);

    // TODO: Ham phu tach 1 chuoi theo ky tu '|' bang std::getline
    static DynamicArray<std::string> splitLine(const std::string& line,
                                               char delimiter = '|');
};
