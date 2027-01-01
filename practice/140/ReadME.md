# Xóa toàn bộ danh sách liên kết đơn

[Đề gốc – Linked List/6](https://www.techiedelight.com/delete-linked-list/)

Giải phóng từng nút và đặt con trỏ đầu danh sách của hàm gọi về nullptr.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In NULL khi con trỏ đầu danh sách đã rỗng sau thao tác xóa.

## Giải thuật

Truyền head bằng tham chiếu. Mỗi vòng lặp lưu địa chỉ nút đầu, chuyển head sang nút kế tiếp rồi mới giải phóng nút cũ. Nhờ thứ tự này, chương trình luôn giữ được phần chưa xóa và không đọc lại vùng nhớ đã giải phóng. Khi hết nút, head bằng nullptr.

## Độ phức tạp

Xóa n nút mất O(n) thời gian và O(1) bộ nhớ phụ. Danh sách ban đầu chiếm O(n) bộ nhớ.

## Ví dụ

Input

~~~text
4
8 -3 0 8
~~~

Output

~~~text
NULL
~~~

Cả bốn nút đều được giải phóng, kể cả hai nút có cùng giá trị 8.

## Test biên

Dấu / phân cách các dòng.

- `0` → `NULL`
- `1 / -9` → `NULL`
- `3 / 2 2 2` → `NULL`
