# Duyệt cây nhị phân theo tầng từ dưới lên

[Đề gốc](https://www.techiedelight.com/reverse-level-order-traversal-binary-tree/)

In tầng sâu nhất trước rồi lần lượt lên đến gốc. Trong mỗi tầng, các nút vẫn xuất hiện từ trái sang phải.

## Input và output

Nhập cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Ký hiệu `#` biểu diễn cây rỗng. Các mục cách nhau bằng khoảng trắng.

In các giá trị trên một dòng, cách nhau bằng dấu cách. Cây rỗng cho một dòng trống. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền. Khi đọc một nút, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Duyệt theo chiều rộng và lưu giá trị các nút vào một mảng. Với mỗi nút, đưa con phải vào hàng đợi trước con trái. Nhờ đó các tầng được lưu từ trên xuống, mỗi tầng từ phải sang trái. Đọc ngược mảng sẽ đảo cả thứ tự các tầng lẫn thứ tự trong từng tầng, đúng với yêu cầu.

## Độ phức tạp

Với n nút, chiều cao h và độ rộng lớn nhất w, thời gian là O(n). Cây chiếm O(n) bộ nhớ. Ngăn xếp dựng cây cần O(h), hàng đợi cần O(w). Mảng lưu thứ tự duyệt cần thêm O(n).

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

Output

```text
4 5 6 7 2 3 1
```

## Test biên

| Input | Output |
| --- | --- |
| # | (dòng trống) |
| -2147483648 # # | -2147483648 |
| 1 2 # 4 # # 3 5 # # # | 4 5 2 3 1 |
| 1 # 2 # 3 # # | 3 2 1 |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
