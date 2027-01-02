# Chi phí nhỏ nhất từ ô đầu đến ô cuối ma trận

[Đề gốc – Matrix/31](https://www.techiedelight.com/find-minimum-cost-reach-last-cell-matrix-first-cell/)

Đi từ góc trên trái đến góc dưới phải. Mỗi bước chỉ được đi sang phải hoặc xuống một ô. Tìm tổng chi phí nhỏ nhất, tính cả hai đầu đường đi.

## Input

Dòng đầu ghi số hàng M và số cột N không âm. Mỗi hàng tiếp theo gồm N số nguyên có dấu 32 bit, có thể âm.

## Output

In chi phí tối thiểu dưới dạng số nguyên 64 bit. Quy ước ma trận rỗng cho kết quả 0.

## Giải thuật

Quét từng hàng từ trái sang phải. Đường đi đến mỗi ô bên trong phải qua ô trên hoặc ô trái. Lấy chi phí nhỏ hơn giữa hai ô đó rồi cộng giá trị hiện tại. Hàng đầu chỉ nhận từ trái, cột đầu chỉ nhận từ trên. Mảng dp lưu một hàng và được cập nhật tại chỗ.

## Độ phức tạp

Thời gian O(MN), bộ nhớ O(N).

## Ví dụ

Input

~~~text
5 5
4 7 8 6 4
6 7 3 9 2
3 8 1 2 4
7 1 7 3 7
2 9 8 9 3
~~~

Output

~~~text
36
~~~

Một đường tối ưu đi qua các giá trị 4, 6, 7, 3, 1, 2, 3, 7, 3.

## Test biên

Dấu / phân cách các dòng.

- `1 1 / -5` → `-5`
- `1 2 / 2147483647 2147483647` → `4294967294`
- `2 2 / 1 -9 / 2 1` → `-7`
- `0 3` → `0`
