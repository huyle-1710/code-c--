# Điền ma trận nhị phân bằng các khung chữ nhật xen kẽ

[Đề gốc – Matrix/23](https://www.techiedelight.com/fill-binary-matrix-alternating-rectangles-0-1/)

Điền khung ngoài cùng bằng 1. Mỗi lần đi vào một lớp, đổi giá trị giữa 0 và 1 cho tới khi hết ô.

## Input

Hai số nguyên không âm M và N là số hàng và số cột.

## Output

In M hàng, mỗi hàng gồm N chữ số cách nhau bằng dấu cách. Nếu một kích thước bằng 0 thì không in gì.

## Giải thuật

Đánh số hàng và cột từ 0. Khoảng cách nhỏ nhất từ ô (i, j) tới bốn cạnh là min(i, j, M − 1 − i, N − 1 − j). Đây cũng là số khung cần bóc đi để ô nằm trên biên. In 1 nếu số đó chẵn, in 0 nếu lẻ. Công thức vẫn đúng khi lớp cuối chỉ còn một hàng hay một cột.

## Độ phức tạp

Thời gian O(MN), bộ nhớ phụ O(1) vì chương trình in trực tiếp từng ô.

## Ví dụ

Input

~~~text
5 6
~~~

Output

~~~text
1 1 1 1 1 1
1 0 0 0 0 1
1 0 1 1 0 1
1 0 0 0 0 1
1 1 1 1 1 1
~~~

Hai ô giữa thuộc lớp số 2 nên đều nhận giá trị 1.

## Test biên

Dấu / phân cách các dòng.

- `1 4` → `1 1 1 1`
- `2 1` → `1 / 1`
- `3 3` → `1 1 1 / 1 0 1 / 1 1 1`
