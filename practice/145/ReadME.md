# Xóa các nút trùng trong danh sách liên kết đã sắp xếp

[Đề gốc – Linked List/11](https://www.techiedelight.com/remove-duplicates-sorted-linked-list/)

Giữ nút đầu tiên của mỗi nhóm giá trị giống nhau và giải phóng các nút trùng.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách. Dãy đầu vào đã được sắp xếp không giảm.

## Output

In danh sách sau khi loại trùng trên một dòng. Các giá trị cách nhau một dấu cách. In EMPTY cho danh sách rỗng.

## Giải thuật

Các nút có cùng giá trị nằm liền nhau vì danh sách đã được sắp xếp. So sánh nút hiện tại với nút kế tiếp. Nếu bằng nhau, nối tắt qua nút kế tiếp, giải phóng nó rồi so sánh lại từ nút hiện tại. Nếu khác nhau, chuyển sang nút kế tiếp vì nhóm vừa xét đã kết thúc. Dừng khi không còn cặp nút để so sánh.

## Độ phức tạp

Mỗi bước loại một nút hoặc tiến sang nút mới nên thời gian là O(n). Bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
8
-1 -1 0 2 2 2 5 5
~~~

Output

~~~text
-1 0 2 5
~~~

Nhóm ba nút mang giá trị 2 chỉ còn một nút. Hai nhóm trùng ở đầu và cuối cũng được xử lý.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / 0` → `0`
- `4 / 7 7 7 7` → `7`
- `3 / -5 0 8` → `-5 0 8`
