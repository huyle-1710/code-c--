# Kiểm tra mảng có gồm các số nguyên liên tiếp

[Đề gốc](https://www.techiedelight.com/check-array-formed-consecutive-integers/)

Kiểm tra xem có thể sắp xếp lại mảng thành một dãy số nguyên tăng liên tiếp, mỗi số xuất hiện đúng một lần hay không.

## Input và output

Nhập n ≥ 0 và n số nguyên có dấu 32 bit. In YES nếu thỏa mãn, ngược lại in NO. Quy ước mảng rỗng cho kết quả NO.

## Giải thuật

Tìm giá trị nhỏ nhất m và lớn nhất M. Tính M − m bằng số nguyên 64 bit. Nếu hiệu khác n − 1 thì khoảng từ m đến M không chứa đúng n số nguyên. Nếu hiệu đúng, dùng bảng đánh dấu với chỉ số x − m cho mỗi giá trị x. Khi một ô được đánh dấu hai lần, mảng có phần tử trùng. Nếu không có trùng lặp thì n phần tử lấp đầy n vị trí trong khoảng.

## Độ phức tạp

Thời gian O(n), bộ nhớ O(n).

## Ví dụ

Input

```text
7
-1 5 4 2 0 3 1
```

Output

```text
YES
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | NO |
| 1 -5 | YES |
| 4 1 2 2 4 | NO |
| 2 -2147483648 2147483647 | NO |
| 2 -2147483647 -2147483648 | YES |
