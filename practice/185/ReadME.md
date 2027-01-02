# Kiểm tra ma trận Toeplitz

[Đề gốc – Matrix/21](https://www.techiedelight.com/check-given-matrix-toeplitz-matrix-not/)

Một ma trận là Toeplitz nếu trên mỗi đường chéo đi từ trên trái xuống dưới phải, mọi phần tử đều bằng nhau. Các đường chéo khác nhau có thể mang giá trị khác nhau.

## Input

Dòng đầu ghi số hàng M và số cột N không âm. Tiếp theo là M hàng, mỗi hàng gồm N số nguyên có dấu 64 bit.

## Output

In YES nếu ma trận là Toeplitz, ngược lại in NO. Quy ước ma trận rỗng thỏa điều kiện.

## Giải thuật

Đọc từng hàng từ trái sang phải. Trước khi ghi đè ô thứ j trong bộ nhớ của hàng trước, lưu giá trị cũ vào biến upperLeft để so với ô kế tiếp. Từ hàng và cột thứ hai, mỗi ô phải bằng ô chéo trên trái của nó. Nếu tất cả các cặp kề nhau đều bằng nhau thì cả đường chéo có cùng giá trị.

## Độ phức tạp

Thời gian O(MN) trong trường hợp xấu nhất, bộ nhớ O(N).

## Ví dụ

Input

~~~text
3 4
1 2 3 4
5 1 2 3
6 5 1 2
~~~

Output

~~~text
YES
~~~

Đường chéo bắt đầu ở hàng đầu, cột thứ hai gồm ba số 2. Các đường chéo còn lại cũng có giá trị không đổi.

## Test biên

Dấu / phân cách các dòng.

- `1 3 / 1 2 3` → `YES`
- `3 1 / 1 / -2 / 3` → `YES`
- `2 3 / 1 2 3 / 4 1 9` → `NO`
- `0 0` → `YES`
