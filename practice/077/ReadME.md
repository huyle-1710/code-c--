# Duyệt cây nhị phân theo tầng

[Đề gốc](https://www.techiedelight.com/level-order-traversal-binary-tree/)

In các nút từ tầng gốc xuống tầng sâu nhất. Trong mỗi tầng, in từ trái sang phải.

## Input và output

Nhập cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Ký hiệu `#` biểu diễn cây rỗng. Các mục cách nhau bằng khoảng trắng.

In các giá trị trên một dòng, cách nhau bằng dấu cách. Cây rỗng cho một dòng trống. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền. Khi đọc một nút, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Đưa gốc vào hàng đợi nếu cây khác rỗng. Mỗi lần lấy nút ở đầu hàng đợi ra để in, thêm con trái rồi con phải nếu có vào cuối hàng đợi. Các nút của tầng hiện tại luôn đứng trước các con vừa thêm. Vì các nút cha được xử lý từ trái sang phải, các con cũng giữ thứ tự đó.

## Độ phức tạp

Với n nút, chiều cao h và độ rộng lớn nhất w, thời gian là O(n). Cây chiếm O(n) bộ nhớ. Ngăn xếp dựng cây cần O(h), hàng đợi cần O(w).

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

Output

```text
1 2 3 4 5 6 7
```

## Test biên

| Input | Output |
| --- | --- |
| # | (dòng trống) |
| -2147483648 # # | -2147483648 |
| 1 2 # 4 # # 3 5 # # # | 1 2 3 4 5 |
| 1 # 2 # 3 # # | 1 2 3 |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
