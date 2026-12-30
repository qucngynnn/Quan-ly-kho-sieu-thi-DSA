#pragma once

// ============================================================
// Phu trach: Vu Tran Chien (branch: Chien)
// Mo ta: Cac thuat toan sap xep tu cai dat (CAM std::sort).
// Ung dung:
//   - Sap xep hang sap het han trong 7 ngay (tang dan theo HSD)
//   - Sap xep Top 10 mat hang ban chay trong thang (giam dan)
// ============================================================

namespace Algorithms {

    // TODO: Hoan doi 2 phan tu
    template <typename T>
    void swapItems(T& a, T& b);

    // TODO: Cai dat QuickSort (hoac MergeSort) tren mang arr[0..n-1]
    //       Tham so comp(a, b) tra ve true neu a dung truoc b
    template <typename T, typename Compare>
    void quickSort(T* arr, int left, int right, Compare comp);

    // TODO: Ham goi gon cho toan bo mang kich thuoc n
    template <typename T, typename Compare>
    void sortArray(T* arr, int n, Compare comp);

} // namespace Algorithms
