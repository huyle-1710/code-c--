# Tạo ma trận xoắn ốc từ một mảng

[Đề gốc – Matrix/2](https://www.techiedelight.com/create-spiral-matrix-given-array/)

Điền lần lượt các phần tử của mảng vào ma trận theo chiều kim đồng hồ, bắt đầu ở góc trên bên trái và đi dần vào tâm.

## Input

Hai số nguyên không âm M và N, tiếp theo là M × N số nguyên có dấu 64 bit theo thứ tự trong mảng.

## Output

In M hàng của ma trận, mỗi hàng gồm N giá trị cách nhau một dấu cách. Nếu M hoặc N bằng 0, in EMPTY.

## Giải thuật

Dùng bốn biên trên, dưới, trái và phải để giới hạn phần chưa xử lý. Đi sang phải trên hàng trên cùng, đi xuống cột phải, đi sang trái trên hàng dưới rồi đi lên cột trái. Sau mỗi cạnh, thu biên tương ứng vào một ô để tránh lặp các góc. Sau hai cạnh đầu, nếu không còn hàng hoặc cột thì dừng. Lặp lại với lớp bên trong. Tại mỗi ô, đọc thẳng số tiếp theo từ đầu vào và ghi vào ô đó.

## Độ phức tạp

Thời gian O(M × N) để điền và in ma trận. Ma trận kết quả chiếm O(M × N) bộ nhớ, các biến phụ chiếm O(1).

## Ví dụ

Input

~~~text
3 4
1 2 3 4 5 6 7 8 9 10 11 12
~~~

Output

~~~text
1 2 3 4
10 11 12 5
9 8 7 6
~~~

Mười số đầu lấp đầy viền ngoài. Hai số 11 và 12 đi vào giữa hàng thứ hai.

## Test biên

Dấu / phân cách các dòng.

- `2 0` → `EMPTY`
- `1 3 / 4 -2 1` → `4 -2 1`
- `3 1 / 2 7 4` → `2 / 7 / 4`
- `2 2 / 1 2 3 4` → `1 2 / 4 3`
