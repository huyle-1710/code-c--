# Đếm số cách tạo tổng mục tiêu bằng phép cộng và trừ

[Đề gốc](https://www.techiedelight.com/find-ways-calculate-target-elements-array/)

Với mỗi vị trí, chọn bỏ qua, cộng hoặc trừ giá trị ở đó. Đếm các cách thu được tổng T. Các vị trí được phân biệt ngay cả khi có cùng giá trị.

## Input và output

Nhập n ≥ 0 và T có dấu 64 bit, sau đó nhập n số nguyên có dấu 32 bit. In số cách dưới dạng số thập phân. Bỏ qua tất cả là một cách tạo 0. Với phần tử 0, ba lựa chọn được tính riêng.

## Giải thuật

Ban đầu chỉ có một cách tạo tổng 0. Sau mỗi phần tử x, sao chép bảng số cách sang bảng mới để tính trường hợp bỏ qua. Với mỗi tổng s trong bảng cũ, cộng số cách của s vào cả hai ô s + x và s − x ở bảng mới. Chỉ đọc bảng cũ nên không dùng lại x. Ba lựa chọn bao phủ mọi trường hợp và phân biệt theo thao tác cuối.

Số cách có thể đạt 3ⁿ. Chương trình cộng từng chữ số từ hàng đơn vị và lưu kết quả bằng chuỗi để tránh tràn số.

## Độ phức tạp

Gọi S là số tổng phân biệt lớn nhất trong một bước và D là số chữ số tối đa của một bộ đếm. Thời gian trung bình O(nSD) với bảng băm, bộ nhớ O(SD). S có thể tăng theo hàm mũ.

## Ví dụ

Input

```text
4 6
5 3 -6 2
```

Output

```text
4
```

## Test biên

| Input | Output |
| --- | --- |
| 0 0 | 1 |
| 0 7 | 0 |
| 2 0 0 0 | 9 |
| 2 1 1 1 | 2 |
| 1 2147483648 -2147483648 | 1 |
