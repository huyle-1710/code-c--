# Chọn ngẫu nhiên một phần tử theo xác suất cho trước

[Đề gốc](https://www.techiedelight.com/generate-random-input-array-according-given-probabilities/)

Chọn một giá trị từ mảng sao cho xác suất chọn từng vị trí bằng tỉ lệ phần trăm đã cho.

## Input và output

Nhập n > 0, tiếp theo là n số nguyên có dấu 64 bit và n phần trăm nguyên không âm có tổng bằng 100. In giá trị được chọn hoặc INVALID nếu dữ liệu không hợp lệ.

## Giải thuật

Tính tổng tích lũy các phần trăm. Lấy ngẫu nhiên đều một số nguyên từ 1 đến 100 và tìm bằng lower_bound vị trí đầu tiên có tổng tích lũy không nhỏ hơn số vừa lấy. Nếu tổng trước vị trí i là s và tỉ lệ của i là p, vị trí đó nhận đúng p số từ s + 1 đến s + p. Vì vậy xác suất là p/100, kể cả khi p bằng 0.

## Độ phức tạp

Chuẩn bị O(n) thời gian và O(n) bộ nhớ. Mỗi lần tìm vị trí tốn O(log n).

## Ví dụ

Input

```text
5
1 2 3 4 5
30 10 20 15 25
```

Output

```text
3
```

Đây là một kết quả có thể xảy ra. Xác suất in 3 là 20%.

## Test biên

| Input | Output |
| --- | --- |
| 0 | INVALID |
| 1 -8 100 | -8 |
| 3 1 2 3 0 100 0 | 2 |
| 2 5 7 40 59 | INVALID |
| 2 5 7 -1 101 | INVALID |
