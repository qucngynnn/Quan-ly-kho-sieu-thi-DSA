#pragma once

#include "models/Date.h"
#include "services/InventoryManager.h"
#include <string>

// ============================================================
// Phu trach: Dang Van Minh (branch: Minh)
// File cai dat: src/ui/ConsoleUI.cpp
// Mo ta: Giao dien menu Console.
// Nguyen tac: CHI doc/in/validate va goi ham cua InventoryManager.
//             Khong dat logic B-Tree hay FIFO trong file nay.
// ============================================================

class ConsoleUI {
private:
    InventoryManager& manager_;
    std::string productsFile_;
    std::string receiptsFile_;

    // --- Cac ham doc & kiem tra du lieu nhap (chong loi cin) ---
    int readInt(const std::string& prompt, int minVal, int maxVal);
    double readDouble(const std::string& prompt, double minVal);
    std::string readNonEmptyString(const std::string& prompt);
    Date readDate(const std::string& prompt);
    std::string selectCategory();

    // --- Cac man hinh menu con ---
    void handleProductMenu();
    void handleImportExportMenu();
    void handleAlertMenu();
    void handleReportMenu();
    void handleBTreeTraceMenu();
    void handleBenchmarkMenu();

public:
    ConsoleUI(InventoryManager& manager,
              const std::string& productsFile = "data/samples/products.txt",
              const std::string& receiptsFile = "data/samples/receipts.txt");

    // Vong lap menu chinh
    void run();
};
