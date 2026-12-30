# Thay mỗi phần tử bằng số nhỏ nhất lớn hơn nó ở bên phải

[Đề gốc](https://www.techiedelight.com/replace-every-element-array-least-greater-element-right/)

Với mỗi vị trí, tìm giá trị nhỏ nhất trong các phần tử bên phải lớn hơn hẳn giá trị ban đầu tại vị trí đó.

## Input và output

Nhập n ≥ 0 rồi n số nguyên có dấu 64 bit. In n kết quả theo thứ tự ban đầu, cách nhau bằng dấu cách. Nếu không có giá trị phù hợp, in -1 tại vị trí đó. Mảng rỗng cho một dòng trống.

## Giải thuật

Duyệt từ phải sang trái. Trước mỗi bước, tập có thứ tự chứa đúng các giá trị gốc ở bên phải. Với giá trị x, upper_bound(x) trả về phần tử đầu tiên lớn hơn x trong tập, tức đáp án nhỏ nhất thỏa mãn. Ghi kết quả vào mảng rồi thêm x ban đầu vào tập để dùng ở bước tiếp theo.

## Độ phức tạp

Mỗi lần tìm và chèn tốn O(log n) thời gian. Tổng thời gian O(n log n), bộ nhớ phụ O(n).

## Ví dụ

Input

```text
10
10 100 93 32 35 65 80 90 94 6
```

Output

```text
32 -1 94 35 65 80 90 94 -1 -1
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | (dòng trống) |
| 1 8 | -1 |
| 3 9 7 4 | -1 -1 -1 |
| 3 1 8 3 | 3 -1 -1 |
| 2 -9223372036854775808 9223372036854775807 | 9223372036854775807 -1 |
