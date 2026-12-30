# Tìm đoạn dài nhất có cùng tổng trong hai mảng nhị phân

[Đề gốc · Array 44](https://www.techiedelight.com/length-longest-continuous-sequence-same-sum-binary-arrays/)

Hai mảng nhị phân X và Y có cùng độ dài. Chọn một đoạn liên tiếp có chung chỉ số bắt đầu và kết thúc trong hai mảng sao cho tổng của hai đoạn bằng nhau. Các phần tử ở cùng vị trí có thể khác nhau.

## Dữ liệu vào và kết quả

Nhập n ≥ 0, tiếp theo là n phần tử của X rồi n phần tử của Y. Mỗi phần tử bằng 0 hoặc 1. In độ dài lớn nhất tìm được, hoặc 0 nếu không có đoạn không rỗng phù hợp.

## Giải thuật

Gọi D(t) là tổng t phần tử đầu của X trừ tổng t phần tử đầu của Y. Hiệu hai tổng trên đoạn từ l đến r − 1 bằng D(r) − D(l). Vì vậy chỉ cần tìm hai tiền tố có cùng hiệu và độ dài cách nhau xa nhất.

Khởi tạo D(0) = 0 để xét được cả đoạn bắt đầu từ vị trí đầu tiên. Mỗi khi đọc Y[i], cộng X[i] − Y[i] vào hiệu. Nếu hiệu đã xuất hiện, lấy độ dài tiền tố hiện tại trừ độ dài tiền tố đầu tiên có cùng hiệu. Luôn giữ lần xuất hiện đầu tiên để đoạn tìm được dài nhất.

Hiệu nằm trong khoảng từ −n đến n. Cộng n vào hiệu để dùng làm chỉ số trong bảng gồm 2n + 1 ô. Thời gian O(n), bộ nhớ O(n).

## Ví dụ

Đầu vào

```text
6
0 0 1 1 1 1
0 1 1 0 1 0
```

Đầu ra

```text
5
```

Năm phần tử đầu của mỗi mảng có tổng 3. Nếu lấy cả sáu phần tử, tổng của X là 4 còn tổng của Y là 3.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | 0 |
| 1 1 0 | 0 |
| 2 0 1 1 0 | 2 |
| 3 0 0 0 1 1 1 | 0 |
| 3 1 0 1 1 0 1 | 3 |
