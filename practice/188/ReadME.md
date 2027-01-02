# Tìm các phần tử chung của mọi hàng

[Đề gốc – Matrix/24](https://www.techiedelight.com/find-common-elements-present-every-row-given-matrix/)

Tìm những giá trị xuất hiện ít nhất một lần trong từng hàng của ma trận, kể cả khi một hàng có nhiều phần tử trùng nhau.

## Input

Dòng đầu ghi số hàng M và số cột N không âm. M dòng tiếp theo, mỗi dòng có N số nguyên có dấu 64 bit.

## Output

In các giá trị chung theo thứ tự tăng dần, mỗi giá trị một lần, cách nhau bằng dấu cách. In NONE nếu ma trận rỗng hoặc không có giá trị chung.

## Giải thuật

Lưu các giá trị phân biệt của hàng đầu trong một tập có thứ tự. Khi đọc hàng sau, chỉ đưa vào tập mới các giá trị thuộc tập cũ. Như vậy sau mỗi hàng, tập còn lại chính là giao của tất cả các hàng đã đọc. Nếu giao rỗng thì dừng sớm.

## Độ phức tạp

Thời gian O(MN log(N + 1)), bộ nhớ O(N).

## Ví dụ

Input

~~~text
3 5
7 1 3 5 6
2 3 6 1 1
6 1 7 2 4
~~~

Output

~~~text
1 6
~~~

Chỉ 1 và 6 có mặt ở cả ba hàng. Số 1 lặp lại trong hàng thứ hai vẫn chỉ được in một lần.

## Test biên

Dấu / phân cách các dòng.

- `1 4 / 2 -3 2 0` → `-3 0 2`
- `2 2 / 1 1 / 2 2` → `NONE`
- `0 3` → `NONE`
