# Đường đi ngắn nhất trong mê cung bằng thuật toán Lee

[Đề gốc – Matrix/20](https://www.techiedelight.com/lee-algorithm-shortest-path-in-a-maze/)

Đi từ điểm đầu đến đích qua các ô 1. Ô 0 là tường. Mỗi bước chỉ được sang ô chung cạnh.

## Input

Dòng đầu ghi số hàng R và số cột C. Tiếp theo là R hàng, mỗi hàng có C chữ số 0 hoặc 1, có thể cách nhau bằng khoảng trắng. Dòng cuối ghi bốn số sx sy tx ty lần lượt là hàng, cột của điểm đầu và hàng, cột của đích, tính từ 0.

## Output

In số bước tối thiểu. In -1 nếu ma trận rỗng, điểm đầu hoặc đích nằm ngoài mê cung, bị chặn hoặc không có đường đi.

## Giải thuật

Gán khoảng cách 0 cho điểm đầu và -1 cho các ô chưa thăm. Dùng hàng đợi BFS để lan sang các ô 1 chung cạnh chưa thăm, tăng khoảng cách thêm 1. Vì mỗi bước có cùng chi phí, BFS xử lý hết một lớp khoảng cách trước khi sang lớp kế tiếp. Khi lấy đích ra, khoảng cách đã là nhỏ nhất.

## Độ phức tạp

Thời gian O(RC), bộ nhớ O(RC).

## Ví dụ

Input

~~~text
3 4
1011
1110
0011
0 0 0 3
~~~

Output

~~~text
5
~~~

Đi xuống một bước, sang phải hai bước, lên một bước rồi sang phải đến đích.

## Test biên

Dấu / phân cách các dòng.

- `1 1 / 1 / 0 0 0 0` → `0`
- `1 1 / 0 / 0 0 0 0` → `-1`
- `2 2 / 10 / 01 / 0 0 1 1` → `-1`
- `1 2 / 11 / 0 0 0 2` → `-1`
