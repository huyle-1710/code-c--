# Dịch các phần tử ma trận một bước theo đường xoắn ốc

[Đề gốc – Matrix/3](https://www.techiedelight.com/shift-matrix-elements-1-spiral-order/)

Bắt đầu từ góc trên trái, đi sang phải rồi xoắn dần vào trong theo chiều kim đồng hồ. Chuyển mỗi giá trị sang ô kế tiếp trên đường này và đưa giá trị cuối về ô đầu.

## Input

Hai số nguyên không âm M và N, tiếp theo là M hàng, mỗi hàng chứa N số nguyên có dấu 64 bit.

## Output

In M hàng của ma trận kết quả, các phần tử trên mỗi hàng cách nhau một dấu cách. In EMPTY nếu M hoặc N bằng 0.

## Giải thuật

Duyệt lần lượt cạnh trên, phải, dưới và trái. Thu biên sau mỗi cạnh để mỗi ô chỉ được thăm một lần. Nếu chỉ còn một hàng hoặc cột, dừng khi đã duyệt hết. Tại mỗi ô, đổi chỗ giá trị trong ô với biến carry. Nhờ vậy, từ ô thứ hai trở đi mỗi ô nhận giá trị cũ của ô trước. Giữ carry khi chuyển lớp. Cuối cùng ghi carry vào góc trên trái để khép vòng.

## Độ phức tạp

Thời gian O(M × N). Thuật toán sửa trực tiếp ma trận và dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
3 3
1 2 3
8 9 4
7 6 5
~~~

Output

~~~text
9 1 2
7 8 3
6 5 4
~~~

Giá trị 8 ở cuối viền ngoài vào ô giữa. Giá trị 9 từ ô giữa về góc trên trái.

## Test biên

Dấu / phân cách các dòng.

- `0 3` → `EMPTY`
- `1 1 / -5` → `-5`
- `1 3 / 1 2 3` → `3 1 2`
- `3 1 / 1 / 2 / 3` → `3 / 1 / 2`
