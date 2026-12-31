# Duyệt cây nhị phân theo đường xoắn ốc

[Đề gốc](https://www.techiedelight.com/spiral-order-traversal-binary-tree/)

In lần lượt từ trên xuống. Tầng gốc là tầng 1. In tầng lẻ từ trái sang phải và tầng chẵn từ phải sang trái.

## Input và output

Nhập cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Ký hiệu `#` biểu diễn cây rỗng. Các mục cách nhau bằng khoảng trắng.

In các giá trị trên một dòng, cách nhau bằng dấu cách. Cây rỗng cho một dòng trống. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền. Khi đọc một nút, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Đầu mỗi vòng, hàng đợi hai đầu chứa đúng một tầng theo thứ tự từ trái sang phải. Ghi lại số nút của tầng và dùng chỉ số để in theo chiều quy định. Sau đó lấy đúng số nút vừa ghi nhận từ đầu hàng đợi, thêm con trái rồi con phải của từng nút vào cuối. Như vậy thứ tự lưu luôn được giữ nguyên dù chiều in thay đổi sau mỗi tầng.

## Độ phức tạp

Với n nút, chiều cao h và độ rộng lớn nhất w, thời gian là O(n). Cây chiếm O(n) bộ nhớ. Ngăn xếp dựng cây cần O(h), hàng đợi cần O(w).

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

Output

```text
1 3 2 4 5 6 7
```

## Test biên

| Input | Output |
| --- | --- |
| # | (dòng trống) |
| -2147483648 # # | -2147483648 |
| 1 2 # 4 # # 3 5 # # # | 1 3 2 4 5 |
| 1 # 2 # 3 # # | 1 2 3 |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
