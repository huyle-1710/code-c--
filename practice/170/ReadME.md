# In các đường chéo có hệ số góc dương của ma trận

[Đề gốc – Matrix/6](https://www.techiedelight.com/print-matrix-diagonally-positive-slope/)

Duyệt từng đường chéo theo hướng từ dưới trái lên trên phải. Bắt đầu với đường chéo chứa góc trên trái và kết thúc tại góc dưới phải.

## Input

Hai số nguyên không âm M và N, tiếp theo là M hàng, mỗi hàng chứa N số nguyên có dấu 64 bit.

## Output

In mỗi đường chéo trên một dòng, các số cách nhau một dấu cách. In EMPTY nếu M hoặc N bằng 0.

## Giải thuật

Chọn điểm đầu lần lượt từ trên xuống dưới trên cột trái, rồi từ trái sang phải trên hàng cuối, bỏ qua góc dưới trái đã xét. Từ mỗi điểm, giảm chỉ số hàng và tăng chỉ số cột cho đến khi ra ngoài ma trận. Các ô cùng đường chéo có tổng hai chỉ số không đổi. Mỗi điểm đầu ứng với một tổng khác nhau từ 0 đến M + N − 2 nên mỗi ô được in đúng một lần.

## Độ phức tạp

Thời gian O(M × N), bộ nhớ phụ O(1) ngoài ma trận đầu vào.

## Ví dụ

Input

~~~text
2 3
1 2 3
4 5 6
~~~

Output

~~~text
1
4 2
5 3
6
~~~

Đường chéo thứ hai xuất phát từ 4 và đi lên bên phải đến 2.

## Test biên

Dấu / phân cách các dòng.

- `0 3` → `EMPTY`
- `1 3 / 7 8 9` → `7 / 8 / 9`
- `3 1 / 3 / 2 / 1` → `3 / 2 / 1`
- `1 1 / -4` → `-4`
