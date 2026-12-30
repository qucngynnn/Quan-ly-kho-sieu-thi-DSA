# Kế hoạch thực hiện — Đề tài 9: Quản lý kho hàng siêu thị

> Tài liệu này dùng để thống nhất **Tech Stack**, **quy ước thiết kế**, **lộ trình** và **phân công công việc** trước khi bắt đầu code.

---

## 1. Chốt Tech Stack & Quy tắc kỹ thuật

- **Ngôn ngữ**: C++17 (GCC `g++` / CMake).
- **Phong cách**: OOP, tách rõ 4 tầng: `dsa` → `models` → `services` → `ui`.
- **Ràng buộc STL**: tuyệt đối không dùng `vector`, `list`, `stack`, `queue`, `map`, `set`, `unordered_map`, `priority_queue`, `std::sort`, `std::find` trong phần lõi. Chỉ dùng `string`, `iostream`, `fstream` (và `chrono` để đo thời gian).
- **Bộ nhớ**: tự quản lý bộ nhớ cấp phát động (`new`/`delete`), cài đặt destructor đúng cách, không rò rỉ bộ nhớ khi thoát chương trình.
- **Giao diện**: hoàn thiện **Console** trước (menu rõ ràng, có validate nhập liệu). Chỉ cân nhắc làm GUI (Raylib / Dear ImGui / Qt) sau khi toàn bộ chức năng lõi và benchmark đã chạy ổn định.
- **Lưu trữ**: file văn bản thuần (`.txt` / `.csv`) đọc khi khởi động, ghi khi thoát.

---

## 2. Các quy ước cần nhóm xác nhận trước khi code

- [ ] **Định nghĩa bậc `m` của B-Tree**: thống nhất tối đa `m` con và `m - 1` khóa mỗi nút (phù hợp với benchmark `m = 3, 5, 10`).
- [ ] **Kiểu dữ liệu mã vạch**: dùng chuỗi (`std::string`, hỗ trợ mã vạch bắt đầu bằng số `0` như `893...`) hay số nguyên.
- [ ] **Đơn giá**: gắn cố định theo mặt hàng hay lưu riêng theo từng lô nhập.
- [ ] **Nhóm hàng**: chọn từ danh sách cố định hay cho phép nhập tự do.
- [ ] **Định dạng file dữ liệu**: thống nhất ký tự phân cách (`|`, `;` hoặc `,`) và cách lưu nhiều lô hàng của một mặt hàng.
- [ ] **Ngưỡng sắp hết hàng**: một ngưỡng chung hay ngưỡng riêng từng mặt hàng.

---

## 3. Phân công công việc dự kiến (có thể điều chỉnh)

| Thành viên | MSSV | Phụ trách chính |
| :--- | :--- | :--- |
| **Nguyễn Tấn Quốc** | `079201016614` | Khởi tạo repo, thiết kế kiến trúc OOP tổng thể; cài đặt **B-Tree** (insert, delete, search, split/merge trace); tích hợp hệ thống & review PR |
| **Vũ Trần Chiến** | `079091003955` | Cài đặt CTDL nền (`DynamicArray`, `LinkedList`, `Queue`) và thuật toán sắp xếp tự viết; xây dựng **BenchmarkRunner** (`10⁵` mặt hàng, `m = 3, 5, 10`) & tổng hợp số liệu |
| **Lương Long Vũ** | `051093004765` | Cài đặt tầng Models (`Date`, `Batch`, `Product`, `Receipt`, `ImportReceipt`, `ExportReceipt`); cài đặt **FileStorage**; tạo bộ dữ liệu mẫu (`>= 30` bản ghi) & dữ liệu test lớn (`>= 10⁴`) |
| **Đặng Văn Minh** | `079088014177` | Cài đặt **InventoryManager** (nghiệp vụ nhập/xuất FIFO, cảnh báo, báo cáo giá trị tồn, Top 10 bán chạy); tầng **UI Console**, kiểm tra dữ liệu nhập & lập bảng test case |

*Báo cáo (15–30 trang) và Slide (10–15 trang): cả nhóm cùng đóng góp theo phần mình phụ trách, Quốc tổng hợp và rà soát cuối.*

---

## 4. Lộ trình theo giai đoạn

### Giai đoạn 1 — Khởi động & Thiết kế *(Hiện tại)*
- [x] Tạo repository GitHub và cấu trúc thư mục dự án.
- [x] Chốt Tech Stack và viết `README.md`.
- [ ] Chốt các quy ước ở Mục 2 và đặc tả định dạng file dữ liệu.
- [ ] Thiết kế sơ đồ lớp (UML Class Diagram) cho 4 tầng.

### Giai đoạn 2 — Tầng CTDL nền (`dsa`)
- [ ] `DynamicArray` / `LinkedList` / `Queue` (FIFO).
- [ ] Thuật toán sắp xếp tự cài đặt (QuickSort hoặc MergeSort).
- [ ] `BTree` bậc `m` động: `insert`, `search`, `remove`, duyệt cây, đếm số nút truy xuất, chế độ in cây sau split/merge.
- [ ] Kiểm thử độc lập từng CTDL & kiểm tra giải phóng bộ nhớ.

### Giai đoạn 3 — Tầng Models & Lưu trữ (`models`, `services/FileStorage`)
- [ ] `Date`, `Batch`, `Product`, `Receipt` (`ImportReceipt` / `ExportReceipt`).
- [ ] Đọc/ghi file văn bản khi mở và đóng chương trình.
- [ ] Chuẩn bị bộ dữ liệu mẫu tối thiểu 30 bản ghi.

### Giai đoạn 4 — Nghiệp vụ & Giao diện (`services/InventoryManager`, `ui`)
- [ ] Thêm/xóa/tìm mặt hàng theo mã vạch, tìm theo tên, lọc theo nhóm.
- [ ] Lập phiếu nhập (tạo lô), phiếu xuất (FIFO nhiều lô), đồng bộ tồn kho.
- [ ] Cảnh báo sắp hết hàng & sắp hết hạn trong 7 ngày.
- [ ] Báo cáo giá trị tồn kho theo nhóm & Top 10 mặt hàng bán chạy trong tháng.
- [ ] Menu Console đầy đủ kèm validate đầu vào (trùng mã, sai kiểu, sai miền).

### Giai đoạn 5 — Nâng cao, Thực nghiệm & Kiểm thử
- [ ] Trực quan hóa B-Tree sau mỗi lần tách/gộp nút.
- [ ] Sinh dữ liệu ngẫu nhiên `10⁴` – `10⁵` mặt hàng.
- [ ] Chạy thực nghiệm so sánh số nút truy xuất và thời gian với `m = 3, 5, 10`, xuất CSV.
- [ ] Lập bảng test case (dữ liệu bình thường, biên, sai) và kiểm tra rò rỉ bộ nhớ.

### Giai đoạn 6 — Báo cáo, Slide & Bảo vệ
- [ ] Viết báo cáo 15–30 trang đúng cấu trúc Mục IV (kèm biểu đồ thực nghiệm & sơ đồ lớp).
- [ ] Làm slide thuyết trình 10–15 trang.
- [ ] Chạy thử demo 10 phút và phân chia câu hỏi phản biện cho từng thành viên.

---

## 5. Quy ước làm việc Git (đơn giản, dễ quản lý)

- `main`: nhánh ổn định, chỉ merge khi code biên dịch được và đã test.
- 4 nhánh cá nhân đã tạo sẵn cho từng thành viên:
  - `Quoc` — Nguyễn Tấn Quốc
  - `Chien` — Vũ Trần Chiến
  - `Vu` — Lương Long Vũ
  - `Minh` — Đặng Văn Minh
- Commit ngắn gọn, rõ ý: `docs: add project README and plan`, `feat: implement Queue for FIFO batches`.
