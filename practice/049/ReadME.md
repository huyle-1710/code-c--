# Tìm khoảng cách nhỏ nhất giữa hai giá trị trong mảng

[Đề gốc](https://www.techiedelight.com/find-minimum-difference-index-two-given-elements-present-array/)

Tìm giá trị nhỏ nhất của |i − j| với a[i] = x và a[j] = y trong một lần duyệt.

## Input và output

Nhập n ≥ 0, x, y rồi nhập n phần tử. Các giá trị là số nguyên có dấu 64 bit. In khoảng cách nhỏ nhất hoặc -1 nếu không có cặp phù hợp. Khi x = y, quy ước chọn hai vị trí khác nhau.

## Giải thuật

Lưu chỉ số gần nhất đã gặp của x và y. Khi đọc x, chỉ số y gần nhất cho khoảng cách nhỏ nhất trong mọi cặp kết thúc tại đây. Làm tương tự khi đọc y. So sánh cả hai chiều trước khi cập nhật chỉ số để tránh ghép một phần tử với chính nó. Mọi cặp đều có một đầu bên phải nên giá trị nhỏ nhất qua các bước là đáp án.

## Độ phức tạp

Thời gian O(n), bộ nhớ phụ O(1) vì xử lý từng số ngay khi đọc.

## Ví dụ

Input

```text
10 3 2
1 3 5 4 8 2 4 3 6 5
```

Output

```text
2
```

## Test biên

| Input | Output |
| --- | --- |
| 0 2 3 | -1 |
| 1 4 4 4 | -1 |
| 3 4 4 4 0 4 | 2 |
| 3 1 2 2 1 1 | 1 |
| 2 1 3 1 2 | -1 |
