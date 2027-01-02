# Số nước đi ít nhất của quân mã

[Đề gốc – Matrix/34](https://www.techiedelight.com/chess-knight-problem-find-shortest-path-source-destination/)

Trên bàn cờ trống N × N, tìm số nước ít nhất để quân mã đi từ ô xuất phát đến đích. Mỗi nước thay đổi một tọa độ 2 đơn vị và tọa độ kia 1 đơn vị.

## Input

Nhập N, tiếp theo là hàng và cột của ô xuất phát rồi hàng và cột của đích. Tọa độ bắt đầu từ 0.

## Output

In số nước ít nhất. In -1 nếu tọa độ ngoài bàn cờ hoặc không thể tới đích.

## Giải thuật

Xem mỗi ô là một đỉnh và mỗi nước đi hợp lệ là một cạnh. Dùng BFS từ ô xuất phát với khoảng cách 0. Khi gặp một ô chưa thăm, đánh dấu ngay và gán khoảng cách lớn hơn ô hiện tại 1 đơn vị. BFS duyệt theo từng lớp khoảng cách nên có thể dừng ngay lần đầu tới đích.

## Độ phức tạp

Thời gian O(N²), bộ nhớ O(N²). Mỗi ô được đưa vào hàng đợi tối đa một lần và có tối đa tám nước đi.

## Ví dụ

Input

~~~text
8
7 0
0 7
~~~

Output

~~~text
6
~~~

Một đường đi ngắn nhất là (7,0) → (5,1) → (3,0) → (1,1) → (0,3) → (1,5) → (0,7).

## Test biên

Dấu / phân cách các dòng.

- `1 0 0 0 0` → `0`
- `2 0 0 1 1` → `-1`
- `3 0 0 1 2` → `1`
- `8 -1 0 7 0` → `-1`
