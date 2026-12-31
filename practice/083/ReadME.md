# In các nút nhìn thấy từ trên cây nhị phân

[Đề gốc](https://www.techiedelight.com/print-top-view-binary-tree/)

Gốc ở cột 0. Con trái nằm cách cha một cột về trái, con phải cách cha một cột về phải. Chọn nút gần gốc nhất ở mỗi cột. Nếu cùng độ sâu, chọn nút gặp trước khi duyệt tầng từ trái sang phải.

## Input và output

Nhập một cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng.

In các giá trị theo thứ tự cột từ trái sang phải, cách nhau bằng dấu cách. Cây rỗng cho một dòng trống. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Duyệt theo chiều rộng, đưa con trái vào hàng đợi trước con phải. Nút đầu tiên của mỗi cột là nút cần in. Vì mỗi bước từ cha đến con chỉ dịch một cột, các cột đã gặp luôn liên tiếp. Do đó chỉ cần lưu hai biên của khoảng này. Khi gặp một cột mới, thêm giá trị nút vào đầu tương ứng của deque kết quả.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Cây chiếm O(n) bộ nhớ và ngăn xếp dựng cây cần O(h). Hàng đợi và kết quả dùng O(w + c) bộ nhớ với w là độ rộng lớn nhất và c là số cột.

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

Output

```text
4 2 1 3 7
```

## Test biên

| Input | Output |
| --- | --- |
| # | (dòng trống) |
| -1 # # | -1 |
| 1 2 3 # # # # | 3 2 1 |
| 1 2 # 5 # # 3 6 # # # | 2 1 3 |
| 1 # 2 -3 # # # | 1 2 |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
