# Tìm bộ ba có tích lớn nhất

[Đề gốc](https://www.techiedelight.com/find-triplet-maximum-product-array/)

Chọn ba vị trí khác nhau trong mảng sao cho tích ba giá trị lớn nhất.

## Input và output

Nhập n ≥ 0 rồi n số nguyên có dấu 32 bit. In một bộ ba tối ưu theo thứ tự không giảm. Nếu n < 3, in NONE.

## Giải thuật

Giữ ba số lớn nhất và hai số nhỏ nhất sau mỗi lần đọc. Nếu cả mảng không có số dương, ba số lớn nhất cho tích bằng 0 hoặc tích âm gần 0 nhất. Nếu số lớn nhất dương, tích dương tối ưu dùng ba số lớn nhất hoặc hai số âm nhỏ nhất cùng số lớn nhất. Khi không tạo được tích dương, ba số lớn nhất cho tích 0 nếu có số 0, hoặc là bộ ba duy nhất khi chỉ có hai số dương và một số âm.

Hai ứng viên có chung thừa số dương lớn nhất nên chỉ cần so sánh tích của hai thừa số còn lại. Mỗi tích đôi vừa trong số nguyên 64 bit.

## Độ phức tạp

Thời gian O(n) vì chỉ sắp xếp tối đa ba số mỗi bước. Bộ nhớ phụ O(1).

## Ví dụ

Input

```text
5
-4 1 -8 9 6
```

Output

```text
-8 -4 9
```

## Test biên

| Input | Output |
| --- | --- |
| 2 1 2 | NONE |
| 4 -8 -3 -1 -2 | -3 -2 -1 |
| 4 0 -3 -1 -2 | -2 -1 0 |
| 4 -2147483648 -2147483648 1 2147483647 | -2147483648 -2147483648 2147483647 |
