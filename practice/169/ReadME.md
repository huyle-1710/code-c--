# Đặt về 0 các hàng và cột chứa số 0

[Đề gốc – Matrix/5](https://www.techiedelight.com/change-elements-row-column-j-matrix-0-cell-j-value-0/)

Trong ma trận nhị phân, với mỗi ô bằng 0 ban đầu, đặt toàn bộ hàng và cột đi qua ô đó về 0. Các số 0 mới tạo không làm thay đổi thêm hàng hay cột khác.

## Input

Hai số nguyên không âm M và N, tiếp theo là M hàng, mỗi hàng gồm N số 0 hoặc 1.

## Output

In M hàng của ma trận kết quả, các phần tử trên mỗi hàng cách nhau một dấu cách. In EMPTY nếu M hoặc N bằng 0.

## Giải thuật

Dùng hai biến ghi nhớ hàng đầu và cột đầu có chứa số 0 ban đầu hay không. Duyệt phần còn lại, khi gặp số 0 thì đánh dấu bằng cách ghi 0 vào đầu hàng và đầu cột tương ứng. Duyệt lại phần bên trong để đặt ô về 0 nếu có ít nhất một dấu. Cuối cùng mới xử lý hàng đầu và cột đầu theo hai biến đã lưu, tránh làm mất các dấu trước khi dùng.

## Độ phức tạp

Thời gian O(M × N). Thuật toán sửa trực tiếp ma trận và dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
3 4
1 1 1 1
1 0 1 1
1 1 1 1
~~~

Output

~~~text
1 0 1 1
0 0 0 0
1 0 1 1
~~~

Chỉ hàng thứ hai và cột thứ hai chứa số 0 ban đầu.

## Test biên

Dấu / phân cách các dòng.

- `2 0` → `EMPTY`
- `1 1 / 1` → `1`
- `1 3 / 1 0 1` → `0 0 0`
- `2 2 / 0 1 / 1 1` → `0 0 / 0 1`
- `2 3 / 1 1 0 / 1 1 1` → `0 0 0 / 1 1 0`
