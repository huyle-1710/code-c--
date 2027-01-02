# Tìm cạnh lớn nhất của ma trận con vuông toàn số 1

[Đề gốc – Matrix/33](https://www.techiedelight.com/find-size-largest-square-sub-matrix-1s-present-given-binary-matrix/)

Tìm hình vuông lớn nhất gồm các hàng liên tiếp và cột liên tiếp mà mọi ô đều bằng 1.

## Input

Dòng đầu ghi số hàng M và số cột N không âm. Mỗi hàng tiếp theo có N chữ số nhị phân, có thể cách nhau bằng khoảng trắng.

## Output

In độ dài cạnh lớn nhất. Nếu không có ô 1 hoặc ma trận rỗng, in 0.

## Giải thuật

Với mỗi ô, tính cạnh hình vuông lớn nhất có góc dưới phải tại ô đó. Ô 0 cho cạnh 0. Với ô 1, lấy giá trị nhỏ nhất của ba ô phía trên, bên trái và chéo trên trái rồi cộng 1. Ba hình vuông này cùng ô hiện tại phủ kín hình vuông mới. Muốn mở rộng thêm thì cả ba đều phải lớn hơn. Lưu một hàng và giữ riêng giá trị chéo trước khi ghi đè.

## Độ phức tạp

Thời gian O(MN), bộ nhớ O(N).

## Ví dụ

Input

~~~text
8 6
001011
011100
001111
110111
111111
110111
101111
111011
~~~

Output

~~~text
3
~~~

Ba hàng từ thứ ba đến thứ năm và ba cột cuối tạo thành một hình vuông toàn số 1.

## Test biên

Dấu / phân cách các dòng.

- `1 1 / 0` → `0`
- `1 3 / 111` → `1`
- `2 2 / 1 1 / 1 1` → `2`
- `2 2 / 01 / 11` → `1`
- `3 0` → `0`
