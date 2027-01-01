# Xếp xen kẽ các nút từ đầu và cuối danh sách liên kết đơn

[Đề gốc – Linked List/26](https://www.techiedelight.com/rearrange-linked-list-specific-manner-linear-time/)

Sắp xếp lại các nút theo thứ tự đầu tiên, cuối cùng, thứ hai, áp cuối và tiếp tục đến khi hết nút.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự ban đầu.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu danh sách rỗng.

## Giải thuật

Dùng một con trỏ đi một bước và một con trỏ đi hai bước để tìm cuối nửa trước. Cắt danh sách tại đó, để nút giữa thuộc nửa trước nếu n lẻ. Đảo liên kết của nửa sau bằng vòng lặp. Lần lượt chèn một nút của nửa sau đã đảo sau mỗi nút gốc của nửa trước. Lưu hai nút kế tiếp trước khi nối để không mất phần chưa xử lý. Nếu n lẻ, nút giữa tự nằm ở cuối.

## Độ phức tạp

Tìm điểm cắt, đảo và ghép đều mất O(n) thời gian nên tổng thời gian là O(n). Bộ nhớ phụ O(1) vì chỉ thay đổi liên kết.

## Ví dụ

Input

~~~text
7
1 2 3 4 5 6 7
~~~

Output

~~~text
1 7 2 6 3 5 4
~~~

Nửa sau đảo thành 7, 6, 5. Chèn lần lượt sau 1, 2, 3 và giữ 4 ở cuối.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / -1` → `-1`
- `2 / 4 9` → `4 9`
- `6 / 1 2 3 4 5 6` → `1 6 2 5 3 4`
