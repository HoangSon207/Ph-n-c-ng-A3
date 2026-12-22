**Bài tập lớn A3 - Lập trình hướng đối tượng**
Nhóm: Nhóm 8
Đề tài: Chủ đề 5 - Quản lý cho thuê xe
Ngôn ngữ & chuẩn biên dịch: C++17
Thành viên & phân công nhánh
Hoàng Thái Sơn (nhóm trưởng) - nhánh Son: Quản lý repo, Utils.h, DoiXe, main.cpp, báo cáo chương 1, 3, 4.
Hoàng Huy Đức - nhánh Duc: Hệ thống lớp PhuongTien (6 lớp) & PhuongTienFactory, báo cáo chương 5, 3.3, 3.4.
Hà Mạnh Cường - nhánh Cuong: KhachThue, ThoiGian & HopDongThue (template method), báo cáo chương 2, 6.

Kiến trúc hệ thống & quy tắc nghiệp vụ
Cây kế thừa PhuongTien: Lớp cơ sở trừu tượng PhuongTien quản lý mã xe, tên xe, trạng thái thuê và khai báo các hàm thuần ảo (giaThueNgay(), getTienCoc(), dieuKienThue(), getLoaiXe()).

XeDap: Giá thuê 50.000 VNĐ/ngày, tiền cọc 200.000 VNĐ, không yêu cầu độ tuổi và bằng lái.
XeCoDongCo: Lớp trung gian bổ sung thuộc tính biển số (bienSo) và ghi đè hienThi().
XeMay (kế thừa XeCoDongCo): Giá thuê 150.000 VNĐ/ngày, tiền cọc 1.000.000 VNĐ, yêu cầu từ 18 tuổi trở lên và có bằng A, A1 hoặc B.
OTo (kế thừa XeCoDongCo - 4 chỗ): Giá thuê 800.000 VNĐ/ngày, tiền cọc 5.000.000 VNĐ, yêu cầu từ 21 tuổi trở lên và có bằng hạng B.
OTo7Cho (kế thừa OTo - 7 chỗ): Giá thuê 1.100.000 VNĐ/ngày, tiền cọc 7.000.000 VNĐ, kế thừa điều kiện tuổi >= 21 và bằng hạng B từ OTo.

Mẫu thiết kế Factory (PhuongTienFactory): Đóng gói logic khởi tạo động (std::unique_ptr<PhuongTien>) theo loại xe người dùng chọn, giảm phụ thuộc cho DoiXe.
Xử lý thời gian (ThoiGian): Kiểm tra năm nhuận theo lịch Gregory (laNamNhuan), kiểm tra ngày hợp lệ theo tháng (laNgayHopLe), quy đổi tổng số giờ từ năm 1 (tongGio) và nạp chồng toán tử operator-, operator< để tính chính xác chênh lệch giờ.
Mẫu thiết kế Template Method (HopDongThue): Hàm không ảo tinhTong() cố định khung quyết toán: tienThue() + phiPhat() + phiHuHong - tienCoc() trong đó HopDongNgay (làm tròn lên theo ngày) và HopDongThang (giảm 20% giá thuê dài hạn: soThang * 30 * giaThueNgay() * 0.8) tự ghi đè tienThue().
Phí phạt quá hạn: Nếu trả muộn hơn ngayDuKienTra, mỗi giờ trả muộn tính phạt 10% đơn giá thuê ngày của phương tiện.

Quản lý bộ nhớ & nhập liệu an toàn: DoiXe sử dụng std::vector<std::unique_ptr<...>>; Utils đọc dòng bằng std::getline và chuyển đổi chặt để chống lỗi nhập chữ, nhập ngoài phạm vi và nhập rỗng.
Hướng dẫn biên dịch & Chạy chương trình

Dự án gồm 14 tệp mã nguồn (7 tệp .h và 7 tệp .cpp).

Mở thư mục mã nguồn trong VS Code / Dev-C++ hoặc terminal.
Biên dịch bằng g++ chuẩn C++17:
bash
g++ -std=c++17 -Wall -Wextra *.cpp -o QuanLyThueXe.exe
Chạy chương trình:
 .\QuanLyThueXe.exe

**Kịch bản kiểm thử chính**
*KT01 - KT02:* Nhập sai kiểu (abc), nhập rỗng, nhập ngoài phạm vi (7) ở menu và các trường số báo lỗi rõ ràng, yêu cầu nhập lại, không treo hay lặp vô hạn.
*KT03 - KT07:* Thêm mới đủ 4 loại phương tiện (XeDap, XeMay, OTo, OTo7Cho), kiểm tra chặn chuỗi rỗng và chặn trùng maXe.
*KT08 - KT13:* Kiểm tra từ chối khách chưa đủ tuổi/bằng lái; lập HopDongNgay và HopDongThang thành công; chặn trùng maHD và chặn thuê xe đang cho thuê.
*KT14 - KT15:* Hiển thị danh sách xe đang cho thuê và lọc xe sắp đến hạn trả trong vòng 24 giờ tới.
*KT16 - KT19:* Trả xe đúng hạn (hoàn tiền cọc), trả xe quá hạn (tính phạt 10%/giờ + phí hư hỏng), chặn ngày trả trước ngày bắt đầu, báo lỗi khi không tìm thấy hợp đồng.
*KT20:* Thống kê tổng doanh thu theo từng loại xe và thoát chương trình an toàn.
