# In ma trận theo thứ tự xoắn ốc

[Đề gốc – Matrix/1](https://www.techiedelight.com/print-matrix-spiral-order/)

Đọc các ô từ góc trên bên trái theo chiều kim đồng hồ, từ lớp ngoài vào tâm.

## Input

Hai số nguyên không âm M và N, tiếp theo là M hàng, mỗi hàng có N số nguyên có dấu 64 bit.

## Output

In các giá trị theo đường xoắn ốc trên một dòng, cách nhau một dấu cách. Nếu M hoặc N bằng 0, in EMPTY.

## Giải thuật

Dùng bốn biên trên, dưới, trái và phải để giới hạn phần chưa xử lý. Đi sang phải trên hàng trên cùng, đi xuống cột phải, đi sang trái trên hàng dưới rồi đi lên cột trái. Sau mỗi cạnh, thu biên tương ứng vào một ô để tránh lặp các góc. Sau hai cạnh đầu, nếu không còn hàng hoặc cột thì dừng. Lặp lại với lớp bên trong. In trực tiếp giá trị mỗi ô khi đi qua.

## Độ phức tạp

Mỗi ô được in đúng một lần nên thời gian là O(M × N). Ngoài ma trận đầu vào, dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
3 4
1 2 3 4
5 6 7 8
9 10 11 12
~~~

Output

~~~text
1 2 3 4 8 12 11 10 9 5 6 7
~~~

Sau khi in hết viền ngoài, hàng bên trong còn hai ô 6 và 7.

## Test biên

Dấu / phân cách các dòng.

- `0 4` → `EMPTY`
- `1 3 / 4 5 6` → `4 5 6`
- `3 1 / 7 / 1 / 2` → `7 1 2`
- `2 2 / 1 2 / 3 4` → `1 2 4 3`
