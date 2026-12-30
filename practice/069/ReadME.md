# Đếm số phần tử lớn hơn ở bên phải mỗi vị trí

[Đề gốc](https://www.techiedelight.com/surpasser-count-each-element-array/)

Với mỗi chỉ số i, đếm các chỉ số j > i thỏa mãn a[j] > a[i].

## Input và output

Nhập n ≥ 0 và n số nguyên có dấu 64 bit. In n kết quả theo thứ tự chỉ số ban đầu, cách nhau bằng dấu cách. Mảng rỗng cho một dòng trống.

## Giải thuật

Sắp xếp một bản sao và loại giá trị trùng để xác định hạng của từng số từ 1 trở đi. Duyệt từ phải sang trái, dùng cây Fenwick lưu số lần xuất hiện của từng hạng đã gặp.

Tổng tần suất đến hết hạng của a[i] là số phần tử bên phải nhỏ hơn hoặc bằng a[i]. Lấy n − 1 − i trừ đi tổng này để chỉ đếm các phần tử lớn hơn hẳn. Ghi kết quả vào vị trí i rồi cập nhật cây bằng hạng đã lưu của giá trị gốc.

## Độ phức tạp

Sắp xếp mất O(n log n). Mỗi bước tìm hạng, truy vấn và cập nhật mất O(log n). Tổng thời gian O(n log n), bộ nhớ phụ O(n).

## Ví dụ

Input

```text
6
4 6 3 9 7 10
```

Output

```text
4 3 3 1 1 0
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | (dòng trống) |
| 1 -8 | 0 |
| 3 1 2 3 | 2 1 0 |
| 3 3 2 1 | 0 0 0 |
| 4 2 2 3 2 | 1 1 0 0 |
