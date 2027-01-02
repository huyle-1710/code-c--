# Đếm số đảo

[Đề gốc – Matrix/16](https://www.techiedelight.com/count-the-number-of-islands/)

Ô 1 là đất, ô 0 là nước. Các ô đất chung cạnh hoặc chung góc thuộc cùng một đảo.

## Input

Dòng đầu chứa số hàng R và số cột C không âm. Tiếp theo là R hàng, mỗi hàng có C chữ số nhị phân, có thể cách nhau bằng khoảng trắng.

## Output

In số đảo. Ma trận rỗng cho kết quả 0.

## Giải thuật

Quét lần lượt từng hàng. Mỗi ô đất còn lại bắt đầu một đảo mới. Dùng ngăn xếp duyệt sâu theo tám hướng, đổi đất thành nước khi đưa ô vào ngăn xếp. Mỗi lượt duyệt xóa đúng một thành phần liên thông nên mỗi đảo chỉ được đếm một lần.

## Độ phức tạp

Thời gian O(RC), bộ nhớ O(RC) với ma trận có ít nhất một cột.

## Ví dụ

Input

~~~text
3 5
10001
01001
00010
~~~

Output

~~~text
2
~~~

Hai ô bên trái nối chéo nhau. Ba ô bên phải tạo thành đảo thứ hai.

## Test biên

Dấu / phân cách các dòng.

- `0 0` → `0`
- `1 3 / 000` → `0`
- `2 2 / 10 / 01` → `1`
- `1 5 / 1 0 1 0 1` → `3`
