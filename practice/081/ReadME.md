# In các nút nhìn thấy từ bên trái cây nhị phân

[Đề gốc](https://www.techiedelight.com/print-left-view-of-binary-tree/)

Chọn nút ngoài cùng bên trái của mỗi tầng, kể cả khi tầng đó chỉ có nút thuộc cây con phải.

## Input và output

Nhập một cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng.

In các giá trị từ trên xuống trên một dòng. Cây rỗng cho một dòng trống. Các số cùng dòng cách nhau bằng dấu cách. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Duyệt theo chiều rộng. Đầu mỗi lượt, hàng đợi chứa đúng một tầng từ trái sang phải nên nút đầu tiên là nút cần in. Ghi nhận số nút của tầng trước khi lấy chúng ra và thêm các con theo thứ tự trái rồi phải. Nhờ vậy các nút mới chỉ được xử lý trong lượt kế tiếp.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Cây chiếm O(n) bộ nhớ và ngăn xếp dựng cây cần O(h). Hàng đợi dùng O(w) bộ nhớ với w là độ rộng lớn nhất.

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

Output

```text
1 2 4
```

## Test biên

| Input | Output |
| --- | --- |
| # | (dòng trống) |
| -1 # # | -1 |
| 1 # 2 # 3 # # | 1 2 3 |
| 1 2 # # 3 4 # # # | 1 2 4 |
| 1 2 # # 2 # # | 1 2 |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
