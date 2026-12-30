#pragma once

#include "Date.h"
#include <string>

// ============================================================
// Phu trach: Luong Long Vu (branch: Vu)
// File cai dat: src/models/Batch.cpp
// Mo ta: Mot lo nhap hang cua mot san pham (dua vao Queue FIFO).
// ============================================================

class Batch {
private:
    std::string batchId_;   // Ma lo (vd: L001)
    Date importDate_;       // Ngay nhap lo
    Date expiryDate_;       // Han su dung
    int quantity_;          // So luong con lai trong lo (>= 0)

public:
    Batch();
    Batch(const std::string& batchId, const Date& importDate,
          const Date& expiryDate, int quantity);

    std::string getBatchId() const;
    void setBatchId(const std::string& batchId);

    Date getImportDate() const;
    void setImportDate(const Date& importDate);

    Date getExpiryDate() const;
    void setExpiryDate(const Date& expiryDate);

    int getQuantity() const;
    void setQuantity(int quantity);

    // TODO: Xuat mot phan hoac het so luong tu lo nay
    void reduceQuantity(int amount);

    // TODO: Kiem tra lo con hang hay da het
    bool isEmpty() const;

    // TODO: Xuat dong dinh dang file: B|batchId|importDate|expiryDate|quantity
    std::string toFileLine() const;
};
