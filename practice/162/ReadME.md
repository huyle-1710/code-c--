# Đưa nút cuối danh sách liên kết đơn lên đầu

[Đề gốc – Linked List/28](https://www.techiedelight.com/move-last-node-to-front-linked-list/)

Chuyển nút cuối lên trước nút đầu tiên và giữ nguyên thứ tự tương đối của các nút còn lại.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu danh sách rỗng.

## Giải thuật

Nếu có ít hơn hai nút, giữ nguyên danh sách. Nếu không, đi từ đầu đến khi nút kế tiếp là nút cuối. Lưu địa chỉ nút cuối rồi cắt liên kết từ nút áp cuối để tránh tạo chu trình. Cho nút cuối trỏ tới đầu cũ và trả về nút đó làm đầu mới.

## Độ phức tạp

Tìm nút áp cuối mất O(n) thời gian. Các bước thay đổi liên kết mất O(1) thời gian và toàn bộ thuật toán dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
4
1 2 3 4
~~~

Output

~~~text
4 1 2 3
~~~

Nút 3 trở thành nút cuối, còn nút 4 trỏ tới nút 1.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / -7` → `-7`
- `2 / 8 3` → `3 8`
- `3 / 2 1 2` → `2 2 1`
