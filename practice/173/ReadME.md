# Xoay tại chỗ ma trận vuông 90 độ theo chiều kim đồng hồ

[Đề gốc – Matrix/9](https://www.techiedelight.com/place-rotate-matrix-90-degrees-clock-wise-direction/)

Xoay ma trận vuông một phần tư vòng theo chiều kim đồng hồ mà không tạo ma trận thứ hai.

## Input

Số nguyên N ≥ 0, tiếp theo là N hàng, mỗi hàng chứa N số nguyên có dấu 64 bit.

## Output

In ma trận sau khi xoay, mỗi hàng trên một dòng, các giá trị cách nhau một dấu cách. In EMPTY nếu N = 0.

## Giải thuật

Chuyển vị bằng cách đổi chỗ mỗi ô phía trên đường chéo chính với ô đối xứng của nó qua đường chéo này. Sau đó đảo thứ tự các phần tử trong từng hàng. Ô (i, j) chuyển đến (j, i) rồi đến (j, N − 1 − i) khi đánh số từ 0. Đây chính là vị trí sau phép xoay cần tìm.

## Độ phức tạp

Thời gian O(N²) và bộ nhớ phụ O(1) ngoài ma trận đầu vào.

## Ví dụ

Input

~~~text
4
1 2 3 4
5 6 7 8
9 10 11 12
13 14 15 16
~~~

Output

~~~text
13 9 5 1
14 10 6 2
15 11 7 3
16 12 8 4
~~~

Cột đầu tiên đọc từ dưới lên trở thành hàng đầu tiên.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / -7` → `-7`
- `2 / 1 2 / 3 4` → `3 1 / 4 2`
- `3 / 1 2 3 / 4 5 6 / 7 8 9` → `7 4 1 / 8 5 2 / 9 6 3`
