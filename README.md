# Quản Lý Kho Hàng Siêu Thị (DSA)

Bài tập lớn học phần **Cấu trúc dữ liệu và giải thuật** (mã học phần `124002`) — Khoa Công nghệ thông tin, Trường Đại học Giao thông Vận tải TP. Hồ Chí Minh (UTH).

**Đề tài 9:** Quản lý kho hàng siêu thị (Mức độ: **Khó**)

---

## Thành viên nhóm

| STT | MSSV | Họ và tên |
| :---: | :--- | :--- |
| 1 | `079201016614` | Nguyễn Tấn Quốc |
| 2 | `079091003955` | Vũ Trần Chiến |
| 3 | `051093004765` | Lương Long Vũ |
| 4 | `079088014177` | Đặng Văn Minh |

---

## Mô tả bài toán

Xây dựng chương trình quản lý hàng hóa trong siêu thị (mã vạch, tên, nhóm hàng, đơn giá, số lượng tồn, hạn sử dụng) cùng các phiếu nhập/xuất kho, tối ưu tra cứu trên tập dữ liệu lớn và đảm bảo xuất hàng theo nguyên tắc **FIFO** (nhập trước – xuất trước).

### Cấu trúc dữ liệu chính (tự cài đặt)
- **B-Tree bậc `m`** (khóa: mã vạch) — quản lý danh mục hàng hóa.
- **Hàng đợi (Queue)** — lưu các lô nhập hàng của từng mặt hàng để xuất theo FIFO.
- **Mảng động / Danh sách liên kết tự cài đặt** — lưu lịch sử phiếu nhập/xuất và xử lý danh sách tạm.
- **Thuật toán sắp xếp tự cài đặt** — sắp xếp hàng sắp hết hạn và thống kê Top 10 bán chạy.

### Chức năng chính
- Thêm, xóa, tìm mặt hàng theo mã vạch; tìm theo tên; liệt kê theo nhóm hàng.
- Lập phiếu nhập (tạo lô mới) và phiếu xuất (lấy từ lô cũ nhất), tự động cập nhật tồn kho.
- Cảnh báo hàng sắp hết (dưới ngưỡng tồn) và hàng sắp hết hạn trong 7 ngày (sắp xếp theo hạn sử dụng).
- Báo cáo giá trị tồn kho theo nhóm hàng và 10 mặt hàng bán chạy nhất trong tháng.
- **Nâng cao:**
  - In cấu trúc B-Tree sau mỗi lần tách/gộp nút (split/merge).
  - Thống kê số nút phải truy xuất khi tìm kiếm với `m = 3, 5, 10` trên `10⁵` mặt hàng.

---

## Công nghệ sử dụng (Tech Stack)

| Hạng mục | Lựa chọn |
| :--- | :--- |
| **Ngôn ngữ** | C++ (chuẩn **C++17**) |
| **Kiến trúc** | Lập trình hướng đối tượng (OOP), tách tầng rõ ràng |
| **Thư viện cho phép** | `string`, `iostream`, `fstream` (`chrono` để đo thời gian) |
| **Thư viện bị cấm (phần lõi)** | `vector`, `list`, `stack`, `queue`, `map`, `set`, `unordered_map`, `priority_queue`, `std::sort`, `std::find` |
| **Giao diện** | Console (menu văn bản) — tách biệt lõi để dễ mở rộng GUI nếu cần |
| **Lưu trữ dữ liệu** | Tệp văn bản (`.txt` / `.csv`), tự đọc khi mở và ghi khi thoát |
| **Trình biên dịch / Build** | `g++` (MinGW-w64) / CMake |
| **Quản lý mã nguồn** | Git & GitHub |

---

## Cấu trúc thư mục

```text
Quan-ly-kho-sieu-thi-DSA/
├── README.md                  # Tổng quan dự án
├── .gitignore                 # Các file bỏ qua khi commit
├── include/                   # Tệp header (.h) chia theo tầng OOP
│   ├── dsa/                   # CTDL & giải thuật tự cài đặt (B-Tree, Queue, Sort...)
│   ├── models/                # Thực thể nghiệp vụ (Date, Batch, Product, Receipt...)
│   ├── services/              # Nghiệp vụ kho, đọc/ghi file, benchmark
│   └── ui/                    # Giao diện chương trình (không chứa logic lõi)
├── src/                       # Tệp cài đặt (.cpp) tương ứng với include/
│   ├── dsa/
│   ├── models/
│   ├── services/
│   └── ui/
├── data/                      # Tệp dữ liệu
│   ├── samples/               # Dữ liệu mẫu (>= 30 bản ghi)
│   └── benchmarks/            # Dữ liệu lớn (10^4 - 10^5 bản ghi) & kết quả đo
├── tests/                     # Kiểm thử chức năng, biên, dữ liệu lỗi
├── docs/                      # Kế hoạch, báo cáo (15–30 trang), slide (10–15 trang)
│   ├── PLAN.md                # Kế hoạch thực hiện & phân công nhóm
│   ├── report/
│   └── slides/
└── build/                     # Thư mục xuất file biên dịch (không commit)
```

---

## Yêu cầu nộp bài

- Mã nguồn C++17 chia nhiều tệp (`.h`, `.cpp`), không rò rỉ bộ nhớ, kèm tệp dữ liệu.
- Báo cáo theo cấu trúc Mục IV (15–30 trang).
- Slide thuyết trình (10–15 trang).
- Mọi thành viên đều nắm rõ và giải thích được mã nguồn của nhóm khi bảo vệ.

---

## Kế hoạch & phân công

Xem chi tiết tại [docs/PLAN.md](docs/PLAN.md).

## Liên kết Repository

- GitHub: https://github.com/qucngynnn/Quan-ly-kho-sieu-thi-DSA
