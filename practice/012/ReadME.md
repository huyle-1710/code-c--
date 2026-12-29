# Tìm tất cả chỉ số cân bằng của mảng

[Đề gốc · Array 16](https://www.techiedelight.com/find-equilibrium-index-array/)

Một vị trí cân bằng khi tổng các phần tử bên trái bằng tổng các phần tử bên phải. Không tính phần tử tại vị trí đang xét. Phía không có phần tử nào có tổng bằng 0.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên có dấu 32 bit. In các chỉ số cân bằng theo thứ tự tăng dần, đánh số từ 0 và cách nhau bằng dấu cách. Nếu không có, in -1.

## Giải thuật

Ban đầu tổng trái bằng 0 và tổng phải bằng tổng cả mảng. Tại mỗi vị trí i, trừ a[i] khỏi tổng phải trước khi so sánh. Nếu hai tổng bằng nhau, in i. Sau đó cộng a[i] vào tổng trái để chuẩn bị cho vị trí kế tiếp.

Hai biến tổng dùng kiểu long long để tránh tràn khi cộng nhiều số nguyên 32 bit. Hai lượt duyệt mất O(n) thời gian và dùng O(1) bộ nhớ phụ ngoài mảng đầu vào.

## Ví dụ

Đầu vào

```text
8
0 -3 5 -4 -2 3 1 0
```

Đầu ra

```text
0 3 7
```

Ở chỉ số 3, tổng bên trái là 0 − 3 + 5 = 2 và tổng bên phải là −2 + 3 + 1 + 0 = 2. Hai đầu mảng cũng cân bằng vì phần còn lại có tổng bằng 0.

## Test biên

| Đầu vào | Đầu ra |
|---|---|
| 0 | -1 |
| 1 7 | 0 |
| 2 1 2 | -1 |
| 3 0 0 0 | 0 1 2 |
| 5 2147483647 2147483647 2147483647 2147483647 2147483647 | 2 |
