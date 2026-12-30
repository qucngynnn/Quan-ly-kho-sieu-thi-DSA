#pragma once

#include "Date.h"
#include "dsa/DynamicArray.h"
#include <string>

// ============================================================
// Phu trach: Luong Long Vu (branch: Vu)
// File cai dat: src/models/Receipt.cpp
// Mo ta: He thong phieu nhap / phieu xuat (the hien OOP ke thua).
// ============================================================

struct ReceiptItem {
    std::string barcode;
    int quantity;
    double unitPrice;

    ReceiptItem();
    ReceiptItem(const std::string& barcode, int quantity, double unitPrice);
};

// Lop co so (cha)
class Receipt {
protected:
    std::string receiptId_;          // Ma phieu (vd: PN001 / PX001)
    Date date_;                      // Ngay lap phieu
    DynamicArray<ReceiptItem> items_; // Danh sach dong hang trong phieu

public:
    Receipt();
    Receipt(const std::string& receiptId, const Date& date);
    virtual ~Receipt();

    std::string getReceiptId() const;
    Date getDate() const;
    const DynamicArray<ReceiptItem>& getItems() const;

    void addItem(const ReceiptItem& item);
    double getTotalValue() const;

    // Ham thuan ao (da hinh): tra ve "IMPORT" hoac "EXPORT"
    virtual std::string getType() const = 0;

    // TODO: Xuat dong dinh dang file: R|type|receiptId|date|numItems
    std::string toFileLine() const;
};

// Lop con: Phieu nhap
class ImportReceipt : public Receipt {
public:
    ImportReceipt();
    ImportReceipt(const std::string& receiptId, const Date& date);
    std::string getType() const override;
};

// Lop con: Phieu xuat
class ExportReceipt : public Receipt {
public:
    ExportReceipt();
    ExportReceipt(const std::string& receiptId, const Date& date);
    std::string getType() const override;
};
