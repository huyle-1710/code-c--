# Đảo từng nhóm k nút trong danh sách liên kết đơn

[Đề gốc – Linked List/21](https://www.techiedelight.com/reverse-every-k-nodes-of-a-linked-list/)

Chia danh sách từ đầu thành các nhóm liên tiếp gồm k nút. Đảo từng nhóm, kể cả nhóm cuối có ít hơn k nút. Giữ nguyên thứ tự các nhóm.

## Input

Hai số nguyên n ≥ 0 và k, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In danh sách sau khi đảo, các giá trị cách nhau một dấu cách. In EMPTY nếu danh sách rỗng. Với k ≤ 0, quy ước giữ nguyên danh sách.

## Giải thuật

Dùng một nút giả và con trỏ đuôi để nối các nhóm. Trước khi đảo, lưu nút đầu nhóm. Lần lượt lấy tối đa k nút từ phần chưa xử lý và đưa từng nút lên đầu nhóm đang đảo. Nối nhóm đã đảo vào đuôi kết quả rồi cập nhật đuôi thành nút đầu cũ. Vòng lặp dừng ngay khi hết nút nên nhóm cuối không cần đủ k phần tử.

## Độ phức tạp

Mỗi nút được duyệt tối đa một lần. Thời gian O(n), bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
8 3
1 2 3 4 5 6 7 8
~~~

Output

~~~text
3 2 1 6 5 4 8 7
~~~

Nhóm cuối chỉ gồm 7 và 8, sau khi đảo trở thành 8 và 7.

## Test biên

Dấu / phân cách các dòng.

- `0 3` → `EMPTY`
- `3 5 / 1 2 3` → `3 2 1`
- `2 1 / -4 5` → `-4 5`
- `2 0 / 5 2` → `5 2`
