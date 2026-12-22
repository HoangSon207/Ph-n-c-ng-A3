NHẬT KÝ SỬ DỤNG AI 

1. Nguyên tắc sử dụng AI
Chỉ sử dụng AI làm công cụ hỗ trợ: gợi ý cấu trúc hướng đối tượng, giải thích lỗi biên dịch, rà soát mã nguồn, hỗ trợ kiểm thử và biên tập báo cáo.
Không sao chép mù quáng: mọi nội dung do AI đề xuất đều được thành viên trong nhóm tự đọc hiểu, đối chiếu với yêu cầu đề bài, biên dịch thử bằng g++ chuẩn C++17 và chạy kiểm thử trước khi hợp nhất vào nhánh main.
Ghi nhận đủ, minh bạch tất cả các công cụ AI đã sử dụng trong quá trình thực hiện bài tập lớn A3.

2. Các công cụ AI đã sử dụng
ChatGPT: Gợi ý phân tích bài, xác định lớp, thuộc tính, phương thức và soạn nháp khung chương 1.
Claude: Rà soát thiết kế hướng đối tượng, cây kế thừa, mẫu thiết kế (factory, template method) và kiểm tra mã nguồn C++.
Antigravity: Hỗ trợ tổ chức tệp mã nguồn, kiểm tra biên dịch, chạy kiểm thử và rà soát đối chiếu mã nguồn với đề cương đề bài.
Grok: Tra cứu cú pháp C++17, gợi ý các ca kiểm thử biên, ngoại lệ và giải thích hành vi lỗi.
Gemini: Rà soát báo cáo và mã nguồn, phát hiện lỗi thiếu virtual ở HopDongThue.h, lỗi chuẩn hóa ngày tháng và hỗ trợ tổng hợp mục còn thiếu trong báo cáo.


3. Nhật ký chi tiết

Lần 1 (4/12 - 6/12/2026)
Thành viên: Hoàng Huy Đức
Công cụ AI: ChatGPT
Yêu cầu tóm tắt: Phân tích đề bài chủ đề 5, xác định danh sách lớp và chức năng cần đạt.
Phần AI hỗ trợ: Gợi ý bảng danh động từ, danh sách lớp và khung chương 1.
Nhóm kiểm chứng & chỉnh sửa: Đối chiếu lại với đề bài, thống nhất cấu trúc 14 tệp mã nguồn 7 .h và 7 .cpp và 6 chức năng menu.

Lần 2 (10/12 - 13/12/2026)
Thành viên: Hà Mạnh Cường
Công cụ AI: Claude
Yêu cầu tóm tắt: Thiết kế cây kế thừa PhuongTien, HopDongThue và 2 mẫu thiết kế.
Phần AI hỗ trợ: Đề xuất lớp trung gian XeCoDongCo, PhuongTienFactory và khung template method HopDongThue::tinhTong().
Nhóm kiểm chứng & chỉnh sửa: Tự cài đặt các tệp .h/.cpp; điều chỉnh đơn giá thuê, tiền cọc và điều kiện bằng lái A/A1/B, ô tô >= 21 tuổi đúng với mô tả đề bài.

Lần 3 (10/12 - 13/12/2026)
Thành viên: Hoàng Huy Đức
Công cụ AI: Antigravity
Yêu cầu tóm tắt: Tổ chức tách tệp .h/.cpp, sửa lỗi include/linker và tích hợp nhánh làm việc.
Phần AI hỗ trợ: Hướng dẫn dùng #ifndef ... #define ... #endif và sửa lỗi biên dịch đa tệp.
Nhóm kiểm chứng & chỉnh sửa: Biên dịch kiểm tra từng module trên g++, tách nhánh Son, Cuong, Duc và đẩy lên github.

Lần 4 (10/12 - 13/12/2026)
Thành viên: Hoàng Thái Sơn
Công cụ AI: Grok
Yêu cầu tóm tắt: Gợi ý các ca kiểm thử biên và ngoại lệ cho hàm nhập liệu, ngày tháng và trả xe.
Phần AI hỗ trợ: Đề xuất các tình huống nhập sai kiểu, mã rỗng, trả muộn và thuê tháng vượt qua tháng 12.
Nhóm kiểm chứng & chỉnh sửa: Tự tính tay kết quả, lập bảng 20 ca kiểm thử và chạy thực tế trên chương trình.

Lần 5 (20/12/2026)
Thành viên: Hoàng Thái Sơn và nhóm
Công cụ AI: Gemini
Yêu cầu tóm tắt: Rà soát mã nguồn và báo cáo để phát hiện lỗi hoặc sai lệch tài liệu.
Phần AI hỗ trợ: Phát hiện thiếu từ khóa virtual ở phiPhat() và tienCoc() trong HopDongThue.h, lỗi chưa chặn trùng maXe trong themXe(), lỗi chuẩn hóa ngày tháng khi vượt cuối tháng/năm và một số sai lệch giữa báo cáo với code.
Nhóm kiểm chứng & chỉnh sửa: Cập nhật sửa lỗi trong mã nguồn và chỉnh sửa lại đặc tả trong báo cáo.

Lần 6 (21/12/2026)
Thành viên: Hoàng Thái Sơn và nhóm
Công cụ AI: Antigravity
Yêu cầu tóm tắt: Đối chiếu toàn bộ mã nguồn GitHub với yêu cầu đề bài và đề cương báo cáo A3.
Phần AI hỗ trợ: Phát hiện các lỗi còn sót gồm: Utils chưa bắt nhập rỗng/chuỗi dính số (1abc), DoiXe chưa dùng unique_ptr và chưa chặn trùng maHD, chưa kiểm tra ngày lịch hợp lệ và ngày trả trước ngày thuê, lỗi hiển thị tiền dạng 1e+06 và thông số sai lệch trong README.md.
Nhóm kiểm chứng & chỉnh sửa: Nhóm nâng cấp DoiXe sang std::unique_ptr, chuẩn hóa Utils bằng std::getline, bổ sung kiểm tra ngày hợp lệ/trùng maHD, biên dịch lại bằng g++ -std=c++17 -Wall -Wextra và đồng bộ README.md, AI_LOG.md.
