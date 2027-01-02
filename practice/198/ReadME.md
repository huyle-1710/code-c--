# Tìm các hàng trùng nhau trong ma trận nhị phân

[Đề gốc – Matrix/35](https://www.techiedelight.com/find-duplicate-rows-binary-matrix/)

Duyệt ma trận một lần. Báo số thứ tự của mỗi hàng giống hệt một hàng đã đọc trước đó.

## Input

Dòng đầu ghi số hàng M và số cột N không âm. Tiếp theo là M hàng, mỗi hàng gồm N chữ số nhị phân, có thể cách nhau bằng khoảng trắng.

## Output

In các số thứ tự tăng dần, tính từ 1 và cách nhau bằng dấu cách. Bỏ qua lần xuất hiện đầu tiên của mỗi mẫu. In NONE nếu không có hàng trùng. Với N = 0, mọi hàng đều là dãy rỗng.

## Giải thuật

Dùng cây tiền tố nhị phân. Mỗi hàng bắt đầu từ gốc. Khi đọc từng bit, đi theo nhánh tương ứng và tạo nút nếu thiếu. Hai hàng đến cùng nút cuối khi và chỉ khi toàn bộ các bit giống nhau. Nếu nút cuối đã được đánh dấu, in số thứ tự hàng hiện tại. Sau đó đánh dấu nút này.

## Độ phức tạp

Thời gian O(M(N + 1)), bộ nhớ O(1 + MN) trong trường hợp xấu nhất. Các hàng có tiền tố chung dùng chung các nút tương ứng.

## Ví dụ

Input

~~~text
5 5
10010
01100
10010
00110
01100
~~~

Output

~~~text
3 5
~~~

Hàng 3 lặp lại hàng 1 và hàng 5 lặp lại hàng 2.

## Test biên

Dấu / phân cách các dòng.

- `3 2 / 0 1 / 0 1 / 0 1` → `2 3`
- `2 3 / 000 / 001` → `NONE`
- `0 4` → `NONE`
- `3 0` → `2 3`
