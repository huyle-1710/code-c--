# Tìm bộ ba có tổng cho trước

[Đề gốc · Array 43](https://www.techiedelight.com/find-triplet-given-with-given-sum/)

Cho một mảng số nguyên chưa sắp xếp. Tìm ba phần tử ở ba vị trí khác nhau có tổng bằng target. Các giá trị có thể trùng nhau.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và target là số nguyên 64 bit, tiếp theo là n số nguyên 32 bit. In một bộ ba thỏa mãn theo thứ tự không giảm, cách nhau bằng dấu cách. Nếu không có bộ ba phù hợp, in NONE.

## Giải thuật

Sắp xếp mảng theo thứ tự không giảm. Cố định phần tử đầu tiên ở chỉ số i. Đặt left ngay sau i và right ở cuối mảng. Tính tổng ba phần tử bằng kiểu long long.

- Nếu tổng nhỏ hơn target, ngay cả phần tử lớn nhất còn lại cũng không đủ khi ghép với a[left]. Tăng left để thử giá trị lớn hơn.
- Nếu tổng lớn hơn target, ngay cả phần tử nhỏ nhất còn lại cũng khiến tổng vượt ngưỡng khi ghép với a[right]. Giảm right.
- Nếu tổng bằng target, in bộ ba và kết thúc.

Khi hai con trỏ gặp nhau, chuyển sang i tiếp theo. Điều kiện i < left < right bảo đảm không dùng một vị trí hai lần.

Thời gian O(n²), bộ nhớ phụ O(log n) cho ngăn xếp sắp xếp.

## Ví dụ

Đầu vào

```text
8 6
2 7 4 0 9 5 1 3
```

Đầu ra

```text
0 1 5
```

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 | NONE |
| 2 6 3 3 | NONE |
| 3 9 3 3 3 | 3 3 3 |
| 3 1 -2 0 3 | -2 0 3 |
| 3 6442450941 2147483647 2147483647 2147483647 | 2147483647 2147483647 2147483647 |
