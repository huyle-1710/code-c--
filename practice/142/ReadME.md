# Chèn một nút vào danh sách liên kết đơn đã sắp xếp

[Đề gốc – Linked List/8](https://www.techiedelight.com/sorted-insert-in-linked-list/)

Cho danh sách có giá trị không giảm và một nút rời. Chèn chính nút đó vào đúng vị trí để danh sách vẫn có thứ tự.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách. Các giá trị đã được sắp xếp không giảm. Số cuối cùng x là giá trị của nút cần chèn.

## Output

In n + 1 giá trị theo thứ tự sau khi chèn, cách nhau một dấu cách.

## Giải thuật

Dùng con trỏ cấp hai link để xác định liên kết cần sửa. Bắt đầu từ địa chỉ của head và đi qua các nút nhỏ hơn x. Khi dừng, phần trước đều nhỏ hơn x, phần sau rỗng hoặc bắt đầu bằng giá trị ít nhất bằng x. Cho nút mới trỏ tới phần sau rồi thay liên kết tại link bằng địa chỉ nút mới. Cách này xử lý cả chèn đầu, chèn cuối và chèn trước các nút bằng x.

## Độ phức tạp

Tìm vị trí mất O(n) thời gian trong trường hợp xấu nhất. Đổi liên kết mất O(1) thời gian. Hàm chèn dùng O(1) bộ nhớ phụ, danh sách chiếm O(n + 1) bộ nhớ.

## Ví dụ

Input

~~~text
4
-2 1 5 8
3
~~~

Output

~~~text
-2 1 3 5 8
~~~

Nút 3 được nối giữa hai nút 1 và 5.

## Test biên

Dấu / phân cách các dòng.

- `0 / 4` → `4`
- `2 / 1 2 / -3` → `-3 1 2`
- `2 / 1 2 / 3` → `1 2 3`
- `3 / 1 1 4 / 1` → `1 1 1 4`
