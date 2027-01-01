# Đổi các ô 0 không được bao kín thành 1

[Đề gốc – Matrix/8](https://www.techiedelight.com/replace-occurrences-0-not-surrounded-1-binary-matrix/)

Trong ma trận nhị phân, đổi thành 1 mọi ô 0 có thể nối tới biên qua các ô 0 theo tám hướng, kể cả đường chéo. Giữ nguyên những vùng 0 được bao kín.

## Input

Hai số nguyên không âm M và N, tiếp theo là M hàng, mỗi hàng chứa N giá trị thuộc tập {0, 1}.

## Output

In ma trận sau khi đổi, mỗi hàng trên một dòng, các số cách nhau một dấu cách. In EMPTY nếu M hoặc N bằng 0.

## Giải thuật

Dùng tìm kiếm theo chiều rộng từ tất cả ô 0 trên bốn cạnh. Đổi mỗi ô vừa phát hiện thành 1 ngay khi đưa vào hàng đợi để tránh xử lý lại. Khi lấy một ô ra, xét tám ô xung quanh và tiếp tục với các ô 0 chưa gặp. Mọi ô được đổi đều có đường nối đến biên qua các ô 0 ban đầu. Khi hàng đợi rỗng, mọi đường như vậy đã được duyệt hết.

## Độ phức tạp

Thời gian O(M × N) vì mỗi ô vào hàng đợi tối đa một lần và chỉ cần xét tám hướng. Hàng đợi dùng tối đa O(M × N) bộ nhớ phụ.

## Ví dụ

Input

~~~text
4 5
0 1 1 1 1
1 0 1 0 1
1 1 1 0 1
1 1 1 1 1
~~~

Output

~~~text
1 1 1 1 1
1 1 1 0 1
1 1 1 0 1
1 1 1 1 1
~~~

Ô 0 ở hàng thứ hai, cột thứ hai nối chéo với góc trên trái nên bị đổi. Hai ô 0 ở cột thứ tư vẫn được bao kín.

## Test biên

Dấu / phân cách các dòng.

- `0 0` → `EMPTY`
- `1 3 / 0 1 0` → `1 1 1`
- `2 2 / 0 0 / 0 0` → `1 1 / 1 1`
- `3 3 / 1 1 1 / 1 0 1 / 1 1 1` → `1 1 1 / 1 0 1 / 1 1 1`
