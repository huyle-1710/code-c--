# Đường đi an toàn ngắn nhất qua cánh đồng có cảm biến

[Đề gốc – Matrix/18](https://www.techiedelight.com/find-shortest-safe-route-field-sensors-present/)

Đi từ một ô bất kỳ ở cột đầu đến một ô ở cột cuối. Mỗi bước chỉ đi lên, xuống, trái hoặc phải. Ô 0 chứa cảm biến. Cả ô đó và tám ô xung quanh đều bị cấm.

## Input

Dòng đầu ghi số hàng R và số cột C. Tiếp theo là R hàng, mỗi hàng có C chữ số 0 hoặc 1, có thể cách nhau bằng khoảng trắng.

## Output

In số bước ít nhất, hoặc -1 nếu không có đường an toàn hay ma trận rỗng.

## Giải thuật

Duyệt từng cảm biến và đổi các ô 1 lân cận thành #. Dấu riêng này giúp tránh lan vùng cấm từ ô không có cảm biến. Đưa tất cả ô an toàn ở cột đầu vào hàng đợi với khoảng cách 0. BFS đa nguồn xét các ô theo số bước tăng dần nên ô đầu tiên lấy ra ở cột cuối cho khoảng cách nhỏ nhất từ mọi điểm xuất phát.

## Độ phức tạp

Thời gian O(RC) và bộ nhớ O(RC). Mỗi ô chỉ vào hàng đợi tối đa một lần.

## Ví dụ

Input

~~~text
4 5
01111
11111
11111
11110
~~~

Output

~~~text
5
~~~

Từ hàng thứ ba, đi sang phải hai bước, lên một bước rồi sang phải hai bước. Không hàng nào an toàn suốt chiều ngang nên bốn bước là chưa đủ.

## Test biên

Dấu / phân cách các dòng.

- `1 1 / 1` → `0`
- `1 1 / 0` → `-1`
- `2 3 / 011 / 111` → `-1`
- `3 3 / 101 / 111 / 111` → `2`
- `0 0` → `-1`
