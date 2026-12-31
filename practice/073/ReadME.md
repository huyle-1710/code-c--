# Xóa toàn bộ cây nhị phân

[Đề gốc](https://www.techiedelight.com/delete-given-binary-tree-iterative-recursive/)

Giải phóng từng nút đã cấp phát và đặt con trỏ gốc về nullptr.

## Input và output

Nhập một cây. In số nút đã giải phóng để kiểm tra kết quả. Nếu dữ liệu thiếu hoặc sai, chương trình vẫn xóa phần cây đã dựng trước khi in INVALID.

Mỗi cây được viết theo thứ tự tiền tự (gốc, trái, phải). Dùng số nguyên có dấu 32 bit cho giá trị nút và `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng. Nếu thiếu mục hoặc giá trị nút không hợp lệ, in INVALID.

## Giải thuật

Xóa theo thứ tự hậu tự. Xử lý cây con trái, cây con phải rồi mới gọi delete cho nút cha. Mỗi lần xóa một nút, cộng 1 vào kết quả. Cách lặp dùng ngăn xếp lưu nút kèm một cờ. Lần đầu gặp nút, đưa nó trở lại ngăn xếp với cờ đã bật rồi đẩy con phải và con trái. Khi lấy nút có cờ đã bật ra, cả hai cây con đã được xóa nên có thể giải phóng nút đó.

Chương trình đọc cây bằng ngăn xếp. Khi xử lý cây, chương trình dùng đệ quy từ gốc và chuyển sang cách lặp ở độ sâu 256 để tránh tràn ngăn xếp lời gọi trên cây lệch.

## Độ phức tạp

Với n nút và chiều cao h, thời gian O(n), bộ nhớ phụ O(h) ngoài cây. Mỗi nút được giải phóng đúng một lần.

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 # #
```

Output

```text
5
```

## Test biên

| Input | Output |
| --- | --- |
| # | 0 |
| -1 # # | 1 |
| 2 2 # # 2 # # | 3 |
| 1 # 2 # 3 # # | 3 |
| 1 2 # # | INVALID |
