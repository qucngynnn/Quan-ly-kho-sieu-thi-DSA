#pragma once

#include "Batch.h"
#include "dsa/Queue.h"
#include <string>

// ============================================================
// Phu trach: Luong Long Vu (branch: Vu)
// File cai dat: src/models/Product.cpp
// Mo ta: Mot mat hang trong sieu thi + hang doi FIFO cac lo nhap.
// Quy uoc nhom hang co dinh (6 nhom):
//   1. Thuc pham   2. Do uong       3. Gia dung
//   4. Hoa my pham 5. Van phong pham 6. Khac
// ============================================================

class Product {
private:
    std::string barcode_;   // Khoa chinh trong B-Tree (giu so 0 o dau)
    std::string name_;      // Ten mat hang
    std::string category_;  // Nhom hang (chon tu 6 nhom co dinh)
    double unitPrice_;      // Don gia ban/ton (VND)
    int minStock_;          // Nguong canh bao sap het (mac dinh 10)
    Queue<Batch> batches_;  // Hang doi cac lo nhap (FIFO)

public:
    Product();
    Product(const std::string& barcode, const std::string& name,
            const std::string& category, double unitPrice, int minStock = 10);

    // --- Getter / Setter ---
    std::string getBarcode() const;
    void setBarcode(const std::string& barcode);

    std::string getName() const;
    void setName(const std::string& name);

    std::string getCategory() const;
    void setCategory(const std::string& category);

    double getUnitPrice() const;
    void setUnitPrice(double unitPrice);

    int getMinStock() const;
    void setMinStock(int minStock);

    // --- Quan ly lo hang FIFO ---
    void addBatch(const Batch& batch);
    Queue<Batch>& getBatches();
    const Queue<Batch>& getBatches() const;

    // TODO: Tinh tong ton kho bang cach cong quantity cua tat ca Batch trong Queue
    int getTotalStock() const;

    // TODO: Tinh gia tri ton kho = getTotalStock() * unitPrice_
    double getStockValue() const;

    // TODO: Kiem tra ton kho co duoi nguong minStock_ khong
    bool isLowStock() const;

    // TODO: Xuat dong dinh dang file: P|barcode|name|category|price|minStock|numBatches
    std::string toFileLine() const;
};
