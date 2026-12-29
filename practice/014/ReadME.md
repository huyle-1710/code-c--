# Tìm hiệu lớn nhất khi số nhỏ đứng trước số lớn

[Đề gốc · Array 21](https://www.techiedelight.com/find-maximum-difference-between-two-elements-array/)

Tìm giá trị lớn nhất của a[j] − a[i] với i < j và a[i] < a[j]. Không được đổi thứ tự các phần tử.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên có dấu 32 bit. In hiệu lớn nhất. Nếu không có cặp thỏa mãn, in -1.

## Giải thuật

Duyệt từ trái sang phải và lưu số nhỏ nhất đã gặp. Với mỗi số mới x, nếu x lớn hơn số nhỏ nhất trước nó thì hiệu của hai số này là hiệu tốt nhất có thể đạt được khi lấy x làm số đứng sau. So sánh hiệu đó với kết quả tốt nhất đã có. Nếu x nhỏ hơn mọi số đã đọc, lưu x để dùng cho các bước tiếp theo.

Chuyển toán hạng sang 64 bit trước khi trừ vì hiệu của hai số nguyên 32 bit có thể vượt phạm vi của kiểu int.

Thời gian O(n), bộ nhớ phụ O(1).

## Ví dụ

Đầu vào

```text
7
2 7 9 5 1 3 5
```

Đầu ra

```text
7
```

Cặp 2 và 9 cho hiệu 7. Không thể lấy 9 trừ 1 vì 1 nằm sau 9.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | -1 |
| 3 3 2 1 | -1 |
| 2 0 0 | -1 |
| 2 -2147483648 2147483647 | 4294967295 |
