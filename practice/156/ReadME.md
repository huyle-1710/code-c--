# Tìm nút thứ k tính từ cuối danh sách liên kết đơn

[Đề gốc – Linked List/22](https://www.techiedelight.com/find-kth-node-from-the-end-linked-list/)

Tìm giá trị của nút ở vị trí k khi đếm ngược từ cuối, với nút cuối mang số 1.

## Input

Hai số nguyên n ≥ 0 và k, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In giá trị tìm được. In NONE nếu k ≤ 0 hoặc k > n.

## Giải thuật

Cho con trỏ dẫn đầu đi trước k bước. Nếu không thể đi đủ k bước thì danh sách quá ngắn. Đặt con trỏ thứ hai ở đầu danh sách rồi cho cả hai cùng tiến mỗi lần một bước. Khoảng cách luôn là k bước, nên khi con trỏ dẫn đầu chạm nullptr, từ con trỏ thứ hai đến hết danh sách còn đúng k nút.

## Độ phức tạp

Thời gian O(n) vì mỗi con trỏ chỉ duyệt danh sách một lượt. Bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
5 2
9 -1 8 4 7
~~~

Output

~~~text
4
~~~

Đếm từ cuối gặp 7 trước, sau đó là 4.

## Test biên

Dấu / phân cách các dòng.

- `0 1` → `NONE`
- `2 1 / 5 -1` → `-1`
- `3 3 / 8 6 4` → `8`
- `1 2 / 7` → `NONE`
- `1 0 / 7` → `NONE`
