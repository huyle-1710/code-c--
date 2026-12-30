# Cộng các phần tử cùng vị trí của hai mảng và tách chữ số

[Đề gốc](https://www.techiedelight.com/add-elements-two-arrays/)

Cộng các phần tử cùng chỉ số từ trái sang phải. Đưa từng chữ số của mỗi tổng vào mảng mới theo thứ tự từ hàng cao đến hàng thấp. Khi một mảng đã hết, tiếp tục tách chữ số của các phần tử còn lại.

## Input và output

Nhập n, m ≥ 0, tiếp theo là n phần tử của A rồi m phần tử của B. Mỗi phần tử là số nguyên dương 32 bit. Chương trình cũng nhận số 0. In các chữ số cách nhau bằng dấu cách. Nếu cả hai mảng rỗng, in một dòng trống.

## Giải thuật

Lưu A và đọc lần lượt các giá trị của B. Tại mỗi chỉ số, thay phần tử thiếu bằng 0 và cộng bằng số nguyên 64 bit. Chuyển tổng thành chuỗi thập phân rồi thêm từng chữ số vào kết quả. Cách này giữ cả chữ số 0 ở cuối và xử lý được tổng có nhiều hơn hai chữ số.

## Độ phức tạp

Với D là số chữ số đầu ra, thời gian O(n + m + D). Bộ nhớ O(n + D) để lưu A và kết quả.

## Ví dụ

Input

```text
5 4
23 5 2 7 87
4 67 2 8
```

Output

```text
2 7 7 2 4 1 5 8 7
```

## Test biên

| Input | Output |
| --- | --- |
| 0 0 | (dòng trống) |
| 0 4 4 67 2 8 | 4 6 7 2 8 |
| 2 0 10 0 | 1 0 0 |
| 1 1 99 1 | 1 0 0 |
| 1 1 2147483647 2147483647 | 4 2 9 4 9 6 7 2 9 4 |
