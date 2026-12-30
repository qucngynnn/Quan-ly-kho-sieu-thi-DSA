#pragma once

#include <string>

// ============================================================
// Phu trach: Vu Tran Chien (branch: Chien)
// File cai dat: src/services/BenchmarkRunner.cpp
// Mo ta: Yeu cau nang cao De tai 9:
//   Sinh ngau nhien 10^5 mat hang, do voi bac m = 3, 5, 10:
//   - So nut phai truy xuat trung binh khi tim kiem (nodesVisited)
//   - Chieu cao cay
//   - Thoi gian xay dung cay & thoi gian tim kiem (ms)
//   Xuat ket qua ra data/benchmarks/benchmark_result.csv
// ============================================================

struct BenchmarkRow {
    int order;                  // Bac m (3, 5, 10)
    int numItems;               // So mat hang (100000)
    int numSearches;            // So lan tim kiem thu
    int treeHeight;             // Chieu cao cay
    double avgNodesVisited;     // Trung binh so nut truy xuat / lan tim
    double buildTimeMs;         // Thoi gian chen N phan tu (ms)
    double searchTimeMs;        // Thoi gian tim K phan tu (ms)
};

class BenchmarkRunner {
public:
    // TODO: Chay thuc nghiem tren m = 3, 5, 10 va in bang + luu CSV
    static bool runAndExportCSV(int numItems = 100000,
                                int numSearches = 10000,
                                const std::string& csvPath = "data/benchmarks/benchmark_result.csv");

private:
    // TODO: Chay do rieng cho 1 gia tri bac m
    static BenchmarkRow runSingleOrder(int order, int numItems, int numSearches);
};
