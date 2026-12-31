# Liệt kê các nút anh em họ của một nút trong cây nhị phân

[Đề gốc](https://www.techiedelight.com/print-cousins-of-given-node-binary-tree/)

Tìm tất cả nút cùng tầng nhưng khác cha với nút được hỏi.

## Input và output

Nhập cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng.

Sau cây, nhập giá trị x. Nếu nhiều nút mang giá trị x, chọn nút đầu tiên theo thứ tự duyệt từng tầng từ trái sang phải. In các giá trị thỏa mãn từ trái sang phải, cách nhau bằng dấu cách. In NONE nếu không có x hoặc không có nút anh em họ. In INVALID nếu dữ liệu thiếu, thừa hoặc sai định dạng.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Duyệt theo chiều rộng, lưu từng tầng dưới dạng các cặp nút và cha. Khi tìm thấy x, duyệt lại đúng tầng đó một lần, bỏ qua mọi nút có cùng con trỏ cha với nút đã chọn. Bước này loại cả chính nút đó và các nút cùng cha. Việc thêm con trái trước con phải giữ đúng thứ tự in.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Cây chiếm O(n) bộ nhớ. Ngăn xếp dựng cây dùng O(h). Hai tầng liên tiếp dùng O(w) bộ nhớ với w là độ rộng lớn nhất.

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
5
```

Output

```text
6 7
```

## Test biên

| Input | Output |
| --- | --- |
| # 2 | NONE |
| 1 # # 1 | NONE |
| 1 2 # # 3 # # 2 | NONE |
| 1 2 4 # # # 2 5 # # # 4 | 5 |
| 1 2 # # # 9 | NONE |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
