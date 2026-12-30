# Liệt kê các bộ ba có tổng không vượt quá ngưỡng

[Đề gốc](https://www.techiedelight.com/print-triplets-array-sum-less-equal-given-number/)

Chọn ba vị trí khác nhau trong mảng sao cho tổng ba giá trị không vượt quá S.

## Input và output

Nhập n ≥ 0 và ngưỡng S có dấu 64 bit, tiếp theo là n số nguyên có dấu 32 bit. In mỗi bộ ba theo thứ tự không giảm trên một dòng. Các cách chọn vị trí khác nhau có thể cho các dòng giống nhau. In NONE nếu không có bộ ba phù hợp.

## Giải thuật

Sắp xếp mảng tăng dần. Cố định chỉ số đầu i, tăng dần chỉ số thứ hai j. Bắt đầu với r ở cuối mảng và giảm r khi tổng tại i, j, r vượt S. Khi j tăng, tổng không giảm nên các vị trí đã loại vẫn không hợp lệ. Mọi k từ j + 1 đến r đều thỏa mãn. In từng bộ theo thứ tự i < j < k để mỗi cách chọn xuất hiện đúng một lần. Tính tổng bằng số nguyên 64 bit.

## Độ phức tạp

Với T bộ ba được in, thời gian là O(n² + T) vì mỗi i chỉ cần một lượt dịch j và r ngoài phần xuất kết quả. Mảng chiếm O(n) bộ nhớ, sắp xếp dùng thêm O(log n) ngăn xếp.

## Ví dụ

Input

```text
5 7
4 1 3 2 8
```

Output

```text
1 2 3
1 2 4
```

## Test biên

| Input | Output |
| --- | --- |
| 2 10 1 2 | NONE |
| 3 6 2 2 2 | 2 2 2 |
| 3 -5 -4 -2 1 | -4 -2 1 |
| 3 0 2147483647 2147483647 2 | NONE |
