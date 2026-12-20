1. NGUYÊN TẮC SỬ DỤNG AI

Chỉ sử dụng AI làm công cụ hỗ trợ học tập: gợi ý cấu trúc hướng đối tượng, giải thích lỗi biên dịch hoặc logic, rà soát mã nguồn, hỗ trợ kiểm thử và biên tập báo cáo.

Không chép mù quáng: mọi đoạn mã và nội dung do AI đề xuất đều được thành viên trong nhóm tự đọc hiểu, đối chiếu với yêu cầu đề bài, biên dịch thử bằng g++ chuẩn C++17 và chạy kiểm thử trước khi gộp vào nhánh main.

Ghi nhận đầy đủ, minh bạch tất cả các công cụ AI đã sử dụng trong quá trình thực hiện bài tập lớn.

2. CÁC CÔNG CỤ AI ĐÃ SỬ DỤNG

ChatGPT: Gợi ý phân tích bài toán, xác định lớp, thuộc tính, phương thức và soạn nháp nội dung báo cáo.

Claude: Rà soát thiết kế hướng đối tượng, cây kế thừa, mẫu thiết kế (Factory, Template Method) và kiểm tra mã nguồn C++.

Antigravity: Hỗ trợ thao tác, gỡ lỗi trực tiếp trên các tệp mã nguồn trong IDE, kiểm tra biên dịch và tích hợp module.

Grok: Tra cứu nhanh cú pháp C++17, gợi ý các ca kiểm thử biên, ngoại lệ và giải thích hành vi lỗi.

Gemini: Rà soát toàn bộ mã nguồn đối chiếu báo cáo, sửa lỗi HopDongThue.h và DoiXe.cpp (KT09, KT30), tổng hợp các mục còn thiếu trong báo cáo và lập nội dung AI_LOG.md.

3. NHẬT KÝ CHI TIẾT THEO TIẾN ĐỘ

Lần 1
Ngày: 4/12 - 6/12 
Thành viên: Hoàng Huy Đức
Công cụ AI: ChatGPT
Yêu cầu tóm tắt: Phân tích đề bài, yêu cầu cần đạt để lập khung
Phần AI hỗ trợ: Gợi ý danh sách lớp, khung chương 1
Nhóm kiểm chứng và chỉnh sửa: Đối chiếu lại với đề bài; thống nhất cấu trúc 14 tệp và 6 chức năng menu.

Lần 2
Ngày: 10/12 - 13/12
Thành viên: Hà Mạnh Cường
Công cụ AI: Claude
Yêu cầu tóm tắt: Gợi ý thiết kế cây kế thừa PhuongTien, HopDongThue và 2 mẫu thiết kế.
Phần AI hỗ trợ: Đề xuất lớp trung gian XeCoDongCo, PhuongTienFactory và Template Method tinhTong().
Nhóm kiểm chứng và chỉnh sửa: Tự cài đặt các tệp .h/.cpp; chỉnh đơn giá, tiền cọc và điều kiện bằng lái đúng đề bài.

Lần 3
Ngày: 10/12 – 13/12
Thành viên: Hoàng Huy Đức
Công cụ AI: Antigravity
Yêu cầu tóm tắt: Hỗ trợ tạo khung tệp, sửa lỗi include/linker và tích hợp trên nhánh làm việc
Phần AI hỗ trợ: Gợi ý sửa lỗi biên dịch và tổ chức tách tệp .h, .cpp trong dự án
Nhóm kiểm chứng và chỉnh sửa: Biên dịch kiểm tra từng module, tách nhánh Son, Cuong, Duc và đẩy lên GitHub

Lần 4
Ngày: 10/12 - 13/12
Thành viên: Hoàng Thái Sơn
Công cụ AI: Grok
Yêu cầu tóm tắt: Gợi ý các ca kiểm thử biên và ngoại lệ cho hàm nhập liệu, ngày tháng và trả xe
Phần AI hỗ trợ: Đề xuất các tình huống nhập sai kiểu, mã rỗng, trả muộn và thuê tháng vượt qua tháng 12
Nhóm kiểm chứng và chỉnh sửa: Lập bảng các ca kiểm thử, tính tay kết quả và chạy thực tế kèm ảnh chụp màn hình

Lần 5
Ngày: 20/12
Thành viên: Hoàng Thái Sơn / Nhóm
Công cụ AI: Gemini
Yêu cầu tóm tắt: Rà soát mã nguồn và sửa lại các lỗi nếu có
Phần AI hỗ trợ: Phát hiện thiếu từ khóa virtual ở phiPhat() và tienCoc() trong HopDongThue.h; viết bản sửa kiểm tra trùng mã xe trong themXe() và chuẩn hóa ngày tháng vượt cuối tháng/năm trong lapHopDong() của DoiXe.cpp.
Nhóm kiểm chứng và chỉnh sửa: Đối chiếu với mã gốc; cần biên dịch lại và chạy thử lại trên Dev-C++ trước khi chốt nộp.

Lần 6
Ngày: 20/12/2026
Thành viên: Hoàng Thái Sơn / Nhóm
Công cụ AI: Gemini
Yêu cầu tóm tắt: Bổ sung các phần còn thiếu trong báo cáo Word dựa trên mã nguồn và Chương 4.
Phần AI hỗ trợ: Chỉ ra lỗi chính tả và sai lệch tài liệu (KhachThue và DoiXe là private, bằng lái XeMay là A1/A2/B); tạo mã Mermaid sơ đồ UML mục 2.2, nội dung mục 3.2 đến 3.6, ghép nội dung Chương 4, Tài liệu tham khảo và Phụ lục A.
Nhóm kiểm chứng và chỉnh sửa: Nhóm tự xuất ảnh UML, chèn 14 ảnh minh chứng từ Chuong4_Kiem_thu_va_ket_qua.docx, điền số commit GitHub và bổ sung chi tiết ThoiGian.h/.cpp, PhuongTienFactory.h, Utils.h.

Lần 7
Ngày: 21/12 – 23/12
Thành viên: Cả nhóm
Công cụ AI: Không
Yêu cầu tóm tắt: hoàn thiện lại slide và báo cáo
Phần AI hỗ trợ: không
Nhóm kiểm chứng và chỉnh sửa: không

4. VẤN ĐỀ NHÓM TỰ PHÁT HIỆN VÀ KIỂM CHỨNG

Định dạng tiền tệ và thông báo hoàn cọc: Số tiền lớn hiển thị dạng khoa học (1e+06, 5e+06, 1.42e+07) và câu thông báo trả xe vẫn in số âm khi hoàn cọc; cần dùng std::fixed và std::setprecision(0) nếu nâng cấp thêm.

Số lượng ca kiểm thử 

Lệnh biên dịch kiểm chứng trên môi trường dòng lệnh:
g++ -std=c++17 -Wall -Wextra *.cpp -o QuanLyThueXe
./QuanLyThueXe

5. VIỆC CẦN HOÀN THIỆN TRƯỚC KHI NỘP

Đồng bộ nội dung mục 3 và mục 4 vào mục 5.3 của báo cáo Word.
