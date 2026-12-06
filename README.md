# Bài tập lập trình cơ bản C++

Kho này lưu các bài thực hành C++ ở mức nhập môn của học phần FIT4003 trong đó bài báo cáo chính là C1B2 về tính doanh thu của phòng sale East Coast

## Thông tin sinh viên

| Mục | Nội dung |
|---|---|
| Họ và tên | Bàn An Bình |
| MSSV | 2071020026 |
| Lớp | CNTT 20-04 |
| Học phần | FIT4003 Lập trình cơ bản |

## Nội dung kho

- C1B2 cpp là bài tập chính của tuần 1 và có file Word báo cáo đi kèm
- lesson01 cpp là bài thực hành cú pháp C++ với biến và phép toán
- CamOnViDaDen cpp là bài nhỏ nhập họ tên và tuổi rồi chào lại và tính tuổi của năm sau
- Thư mục vscode chứa cấu hình tắt gạch đỏ cảnh báo của extension C/C++

```text
d:\C++
├── C1B2.cpp
├── lesson01.cpp
├── CamOnViDaDen.cpp
├── .vscode
│   └── settings.json
└── README.md
```

Các file exe sẽ xuất hiện sau khi bạn biên dịch bằng lệnh g++ như ở phần hướng dẫn bên dưới

## Chuẩn bị môi trường

- Hệ điều hành Windows
- Trình biên dịch G++ của MinGW hoặc Microsoft Visual C++ với lệnh cl
- Phần mềm Visual Studio Code
- Extension C/C++ của Microsoft
- Terminal PowerShell hoặc Command Prompt

Gõ lệnh sau để kiểm tra máy đã có G++ chưa

```powershell
g++ --version
```

Nếu terminal in ra số phiên bản nghĩa là máy đã sẵn sàng

## Cách biên dịch và chạy C1B2

Cách 1 là dùng terminal tích hợp trong VS Code

- Mở thư mục d:\C++ bằng VS Code
- Mở file C1B2.cpp
- Mở terminal mới ngay tại thư mục chứa file
- Chạy hai lệnh bên dưới theo thứ tự

```powershell
g++ C1B2.cpp -o C1B2.exe
.\C1B2.exe
```

Cách 2 là mở PowerShell ở thư mục d:\C++ rồi chạy đúng hai lệnh trên

Kết quả đúng khi chạy xong là

```text
Doanh thu East Coast = 4988000 USD
```

## Phân tích bài C1B2

Đề bài cho biết phòng sale East Coast tạo ra 58% doanh thu của cả công ty và tổng doanh thu dự kiến của công ty là 8600000 USD Cần tính số tiền mà East Coast mang về

| Thành phần | Nội dung | Kiểu dữ liệu |
|---|---|---|
| Input | Tỉ lệ 58 và doanh thu công ty 8600000 | double |
| Process | doanhThuEastCoast bằng doanhThuCongTy nhân tiLe chia 100 | double |
| Output | Doanh thu của East Coast bằng 4988000 USD | double |

Các bước xử lý trong chương trình

- Khai báo ba biến tiLe và doanhThuCongTy và doanhThuEastCoast
- Gán 58 cho tiLe và gán 8600000 cho doanhThuCongTy
- Tính doanhThuEastCoast theo công thức ở bảng trên
- In kết quả ra màn hình bằng cout kèm đơn vị USD

## Bảng kiểm thử

| Mã | Tỉ lệ | Doanh thu công ty | Kết quả mong đợi |
|---|---|---|---|
| T01 | 58% | 8600000 USD | 4988000 USD |
| T02 | 100% | 8600000 USD | 8600000 USD |
| T03 | 0% | 8600000 USD | 0 USD |

Chương trình hiện gán sẵn giá trị 58 và 8600000 nên chỉ có T01 chạy trực tiếp được còn T02 và T03 kiểm tra bằng cách đổi giá trị gán rồi biên dịch lại

## Kiến thức C++ đã dùng

- Khai báo biến và gán giá trị
- Kiểu dữ liệu double cho số có phần thập phân
- Phép nhân và phép chia để tính phần trăm
- Xuất dữ liệu bằng cout và endl
- Định dạng số bằng fixed và setprecision trong thư viện iomanip để số lớn không bị hiện theo dạng khoa học
- Biên dịch và chạy chương trình bằng G++ trên Windows

## Lỗi thường gặp

| Hiện tượng | Cách xử lý |
|---|---|
| Báo lỗi g++ is not recognized | Cài MinGW rồi thêm thư mục bin vào biến môi trường Path |
| Kết quả hiện dạng khoa học có chữ e | Kiểm tra đã có dòng fixed và setprecision chưa |
| Sửa code nhưng kết quả vẫn cũ | Biên dịch lại file cpp để tạo exe mới |
| File exe không mở được trên Linux hoặc macOS | Exe này chỉ dành cho Windows nên cần biên dịch lại trên máy đang dùng |

## Ghi chú

- Bài C1B2 dùng giá trị cố định trong mã nguồn nên chương trình không yêu cầu nhập dữ liệu
- Mỗi lần đổi mã nguồn đều phải biên dịch lại thì exe mới cập nhật
- Báo cáo Word 2071020026_BABinh_20-04 có phần lưu đồ và bảng kiểm thử của bài này
