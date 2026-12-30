# Chọn đều một chỉ số của giá trị xuất hiện nhiều nhất

[Đề gốc](https://www.techiedelight.com/find-index-maximum-occurring-element-equal-probability/)

Tìm giá trị có tần suất lớn nhất. Nếu hòa, chọn giá trị xuất hiện đầu tiên trong mảng. Mỗi vị trí của giá trị được chọn phải có cùng xác suất được in.

## Input và output

Nhập n và n số nguyên có dấu 64 bit. In một chỉ số tính từ 0. Nếu mảng rỗng, in NONE.

## Giải thuật

Lưu danh sách chỉ số của từng giá trị trong bảng băm, theo thứ tự đọc. Chọn danh sách dài nhất, nếu bằng nhau thì so sánh chỉ số đầu để kết quả không phụ thuộc thứ tự duyệt bảng băm. Với danh sách dài m, lấy đều một số từ 0 đến m − 1 rồi in chỉ số tại vị trí đó. Mỗi chỉ số hợp lệ xuất hiện đúng một lần nên có xác suất 1/m.

## Độ phức tạp

Thời gian trung bình O(n), xấu nhất O(n²) nếu nhiều khóa băm va chạm. Tổng số chỉ số được lưu là n nên bộ nhớ O(n).

## Ví dụ

Input

```text
12
4 3 6 8 4 6 2 4 5 9 7 4
```

Output

```text
7
```

Các kết quả hợp lệ là 0, 4, 7 và 11, mỗi kết quả có xác suất 1/4.

## Test biên

| Input | Output |
| --- | --- |
| 0 | NONE |
| 1 -3 | 0 |
| 3 9 1 2 | 0 |
| 6 7 9 9 7 9 7 | 0 hoặc 3 hoặc 5 |
| 3 1 2 2 | 1 hoặc 2 |
