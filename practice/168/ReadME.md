# Tìm đường đi ngắn nhất với độ dài bước nhảy do từng ô quy định

[Đề gốc – Matrix/4](https://www.techiedelight.com/find-shortest-path-source-destination-matrix-satisfies-given-constraints/)

Đi từ góc trên trái đến góc dưới phải của ma trận vuông. Từ ô có giá trị k, mỗi lượt phải nhảy đúng k ô theo một trong bốn hướng ngang hoặc dọc và đáp xuống trong ma trận.

## Input

Số nguyên N ≥ 0, tiếp theo là N hàng, mỗi hàng có N số nguyên dương vừa kiểu long long.

## Output

Nếu không có đường đi hoặc ma trận rỗng, in -1. Nếu có, in số lần nhảy, sau đó mỗi dòng in một cặp chỉ số hàng và cột tính từ 0, bao gồm cả điểm đầu và cuối.

## Giải thuật

Mỗi ô là một đỉnh, mỗi bước nhảy hợp lệ là một cạnh có chi phí 1. Duyệt theo chiều rộng (BFS) từ (0, 0), xét lần lượt phải, xuống, trái, lên. Ghi lại ô trước ngay khi đưa một ô vào hàng đợi lần đầu. BFS xét theo số lần nhảy tăng dần nên lần đầu đến đích cho đường ngắn nhất. Lần theo các ô trước từ đích rồi đảo thứ tự để in đường đi.

## Độ phức tạp

Mỗi ô vào hàng đợi tối đa một lần và có tối đa bốn hướng đi. Thời gian O(N²), bộ nhớ phụ O(N²) cho bảng truy vết, hàng đợi và đường đi.

## Ví dụ

Input

~~~text
3
2 1 2
1 1 1
3 1 1
~~~

Output

~~~text
2
0 0
0 2
2 2
~~~

Từ (0, 0) nhảy sang phải hai ô, rồi nhảy xuống hai ô đến đích.

## Test biên

Dấu / phân cách các dòng.

- `0` → `-1`
- `1 / 8` → `0 / 0 0`
- `2 / 2 1 / 1 1` → `-1`
- `2 / 1 1 / 1 1` → `2 / 0 0 / 0 1 / 1 1`
