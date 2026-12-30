#pragma once

#include "dsa/BTree.h"
#include "dsa/DynamicArray.h"
#include "dsa/LinkedList.h"
#include "models/Date.h"
#include "models/Product.h"
#include "models/Receipt.h"
#include <string>

// ============================================================
// Phu trach: Dang Van Minh (branch: Minh)
// File cai dat: src/services/InventoryManager.cpp
// Mo ta: Tang nghiep vu kho (BO NAO) — tach biet hoan toan khoi UI.
// ============================================================

// Struct tam de bao cao canh bao hang sap het han trong 7 ngay
struct ExpiringBatchInfo {
    std::string barcode;
    std::string productName;
    std::string batchId;
    Date expiryDate;
    int daysLeft;
    int quantity;
};

// Struct tam de bao cao gia tri ton kho theo nhom hang
struct CategoryReport {
    std::string category;
    int productCount;
    int totalQuantity;
    double totalValue;
};

// Struct tam de bao cao Top 10 mat hang ban chay trong thang
struct SalesStat {
    std::string barcode;
    std::string productName;
    int soldQuantity;
    double revenue;
};

class InventoryManager {
private:
    BTree<std::string, Product> products_;
    LinkedList<Receipt*> receipts_;
    int nextImportId_;
    int nextExportId_;

public:
    explicit InventoryManager(int btreeOrder = 5);
    ~InventoryManager();

    InventoryManager(const InventoryManager&) = delete;
    InventoryManager& operator=(const InventoryManager&) = delete;

    // Cho FileStorage & Benchmark truy cap cay / danh sach phieu
    BTree<std::string, Product>& getProductTree();
    const BTree<std::string, Product>& getProductTree() const;
    LinkedList<Receipt*>& getReceipts();
    const LinkedList<Receipt*>& getReceipts() const;

    // --- Nhom chuc nang 1: Quan ly mat hang ---
    bool addProduct(const Product& product);
    bool removeProduct(const std::string& barcode);
    Product* findByBarcode(const std::string& barcode);
    DynamicArray<Product*> findByName(const std::string& keyword);
    DynamicArray<Product*> listByCategory(const std::string& category);

    // --- Nhom chuc nang 2: Phieu nhap & Phieu xuat FIFO ---
    // TODO: Tao lo Batch moi, enqueue vao Product va luu ImportReceipt
    bool createImportReceipt(const std::string& barcode, const std::string& batchId,
                             const Date& importDate, const Date& expiryDate, int quantity);

    // TODO: Kiem tra du ton kho -> rut dan tu lo cu nhat (FIFO) -> luu ExportReceipt
    bool createExportReceipt(const std::string& barcode, int quantity, const Date& date);

    // --- Nhom chuc nang 3: Canh bao ---
    DynamicArray<Product*> getLowStockProducts();

    // TODO: Loc lo con hang co han <= withinDays (mac dinh 7 ngay) & SAP XEP theo HSD
    DynamicArray<ExpiringBatchInfo> getExpiringBatches(const Date& today, int withinDays = 7);

    // --- Nhom chuc nang 4: Bao cao ---
    DynamicArray<CategoryReport> getCategoryStockReport();

    // TODO: Cong don phieu xuat trong (month, year), sap xep giam dan, lay toi da topN = 10
    DynamicArray<SalesStat> getTopSellingProducts(int month, int year, int topN = 10);

    // --- Nhom nang cao: In truc quan B-Tree ---
    void setTreeTrace(bool enabled);
    void printBTreeStructure() const;
};
