# Xác suất còn trên đảo sau K bước

[Đề gốc – Matrix/15](https://www.techiedelight.com/probability-alive-after-taking-n-steps-island/)

Mỗi bước, người đi chọn đều một trong bốn hướng lên, xuống, trái, phải. Khi ra ngoài đảo vuông, người đó không thể quay lại. Tính xác suất sống sau K bước.

## Input

Bốn số nguyên N x y K. Đảo có N × N ô, hàng x và cột y tính từ 0, K ≥ 0.

## Output

In xác suất với 10 chữ số sau dấu phẩy. Điểm xuất phát ngoài đảo cho kết quả 0.

## Giải thuật

Gọi P(k, i, j) là xác suất sống khi còn k bước. Với k = 0, mọi ô trên đảo có xác suất 1. Với k > 0, lấy tổng xác suất ở bước k − 1 của bốn ô kề cạnh rồi chia 4. Hướng ra ngoài đóng góp 0 nhưng vẫn có xác suất được chọn là 1/4. Chỉ lưu hai lớp liên tiếp.

## Độ phức tạp

Thời gian O((K + 1)N²), bộ nhớ O(N²).

## Ví dụ

Input

~~~text
3 0 0 3
~~~

Output

~~~text
0.2500000000
~~~

Có 16 trong 64 chuỗi ba bước luôn nằm trên đảo.

## Test biên

Dấu / phân cách các dòng.

- `1 0 0 0` → `1.0000000000`
- `1 0 0 1` → `0.0000000000`
- `2 0 0 1` → `0.5000000000`
- `3 1 1 1` → `1.0000000000`
- `3 -1 0 0` → `0.0000000000`
