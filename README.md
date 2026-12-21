# Bài tập lớn A3 - Lập trình hướng đối tượng
- Nhóm: Nhóm 8 
- Đề tài: Chủ đề 5 - Quản lý cho thuê xe
- Ngôn ngữ & Chuẩn biên dịch: C++17

## Thành viên & Phân công nhánh
1. Sơn (Nhóm trưởng) - Nhánh Son: Quản lý Repo, Utils.h, DoiXe, Menu main.cpp, Báo cáo Chương 1, 3.1, 3.5, 5, 6.
2. Đức - Nhánh `Duc`: Hệ thống lớp PhuongTien (6 lớp) & PhuongTienFactory, Báo cáo Chương 2 (UML, Factory), 3.3, 3.4, Test KT01–KT10.
3. Cường - Nhánh `Cuong`: KhachThue, ThoiGian & HopDongThue (Template Method), Báo cáo Chương 2 (Đặc tả lớp), 3.2, 3.6, Test KT11–KT20.

## Kiến trúc hệ thống & Bảng giá phương tiện (Đức)
* **Cây kế thừa đa mức (`PhuongTien`):** Lớp cơ sở trừu tượng `PhuongTien` quản lý mã xe, tên xe, trạng thái thuê và khai báo các hàm thuần ảo (`giaThueNgay()`, `getTienCoc()`, `dieuKienThue()`)
* **Nhóm phương tiện không động cơ (`XeDap`):** Giá thuê `50.000đ/ngày`, tiền cọc `200.000đ`, không yêu cầu độ tuổi tối thiểu và bằng lái.
* **Nhóm phương tiện có động cơ (`XeCoDongCo`):** Bổ sung thuộc tính biển số (`bienSo`) làm lớp trung gian cho xe máy và ô tô.
* **Xe máy (`XeMay`):** Giá thuê `150.000đ/ngày`, tiền cọc `1.000.000đ`, yêu cầu khách từ 18 tuổi và có bằng `A` hoặc `A1`.
* **Ô tô 4 chỗ (`OTo`):** Giá thuê `800.000đ/ngày`, tiền cọc `5.000.000đ`, yêu cầu khách từ 21 tuổi và có bằng hạng `B`.
* **Ô tô 7 chỗ (`OTo7Cho`):** Kế thừa từ `OTo`, giá thuê `1.100.000đ/ngày`, tiền cọc `7.000.000đ`, yêu cầu bằng hạng `B`.
* **Mẫu thiết kế Factory (`PhuongTienFactory`):** Đóng gói logic khởi tạo động các đối tượng phương tiện theo loại xe người dùng chọn, giảm phụ thuộc cho lớp quản lý `DoiXe`.
* **Kịch bản kiểm thử KT01 – KT10:**
  * `KT01 – KT04`: Thêm mới thành công 4 loại phương tiện (`XeDap`, `XeMay`, `OTo`, `OTo7Cho`) vào danh sách đội xe.
  * `KT05 – KT07`: Kiểm tra bắt lỗi nhập sai định dạng số, mã xe trùng lặp và chuỗi rỗng qua lớp tiện ích `Utils`.
  * `KT08 – KT10`: Kiểm tra từ chối cho thuê khi khách chưa đủ 18 tuổi hoặc không đúng hạng bằng lái (`A/A1/B`).

## Đặc tả xử lý hợp đồng & Hướng dẫn chạy (Cường)
* **Lớp khách thuê (`KhachThue`):** Lưu trữ mã khách hàng, họ tên, độ tuổi và hạng bằng lái phục vụ kiểm tra điều kiện thuê xe.
* **Xử lý thời gian (`ThoiGian`):** Hỗ trợ kiểm tra năm nhuận (`laNamNhuan`), quy đổi tổng số giờ (`tongGio`) và nạp chồng toán tử trừ (`operator-`) để tính chính xác khoảng thời gian thuê.
* **Mẫu thiết kế Template Method (`HopDongThue`):** Hàm `tinhTong()` cố định khung tính tổng thanh toán (`tienThue() + phiPhat() + phiHuHong - tienCoc()`), cho phép `HopDongNgay` và `HopDongThang` (giảm giá thuê dài hạn) tự định nghĩa phần `tienThue()`.
* **Phí phạt quá hạn:** Tự động tính phạt bằng 10% đơn giá thuê ngày cho mỗi giờ trả muộn.
* **Hướng dẫn biên dịch & Chạy chương trình:**
  * Mở thư mục mã nguồn trong VS Code, mở Terminal (`Ctrl + ~`).
  * Biên dịch toàn bộ 14 file: `g++ -std=c++17 *.cpp -o QuanLyThueXe.exe`
  * Chạy chương trình: `.\QuanLyThueXe.exe`
* **Kịch bản kiểm thử KT11 – KT20:**
  * `KT11 – KT13`: Lập hợp đồng thuê theo ngày và hợp đồng thuê theo tháng khi khách đạt đủ điều kiện.
  * `KT14 – KT16`: Kiểm tra trạng thái xe tự động chuyển sang *Đang thuê* và chặn lập hợp đồng trùng trên cùng một xe.
  * `KT17 – KT18`: Trả xe đúng hạn (hoàn cọc, không phạt) và trả xe quá hạn (tự động cộng 10% đơn giá thuê ngày cho mỗi giờ trả muộn + phí hư hỏng).
  * `KT19 – KT20`: Hiển thị danh sách xe đang thuê, lọc xe sắp đến hạn trả trong 24h và thống kê doanh thu theo từng loại xe.
