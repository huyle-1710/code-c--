# Giữ M nút rồi xóa N nút trong danh sách liên kết đơn

[Đề gốc – Linked List/25](https://www.techiedelight.com/delete-every-n-nodes-linked-list-skipping-m-nodes/)

Lặp lại thao tác giữ M nút kế tiếp rồi xóa N nút tiếp theo đến hết danh sách. Nếu nhóm cuối không đủ nút thì chỉ xử lý những nút còn lại.

## Input

Dòng đầu gồm độ dài L và hai số M, N đều không âm. Tiếp theo là L số nguyên có dấu 64 bit. Đề gốc dùng M, N dương. Chương trình cũng giữ nguyên danh sách khi N = 0 và xóa hết khi M = 0, N > 0.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu danh sách rỗng.

## Giải thuật

Dùng con trỏ cấp hai để lưu địa chỉ của liên kết dẫn đến nút chưa xét. Với mỗi nút cần giữ, chuyển sang địa chỉ trường next của nó. Với mỗi nút cần xóa, cập nhật liên kết hiện tại sang nút kế tiếp rồi giải phóng nút cũ. Liên kết này vẫn dẫn đến nút chưa xét đầu tiên, kể cả khi xóa ngay từ đầu danh sách. Nếu N = 0 thì trả về ngay.

## Độ phức tạp

Thời gian O(L) vì mỗi nút chỉ được giữ hoặc xóa một lần. Bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
10 1 3
1 2 3 4 5 6 7 8 9 10
~~~

Output

~~~text
1 5 9
~~~

Sau khi giữ 9, chỉ còn nút 10 để xóa ở lượt cuối.

## Test biên

Dấu / phân cách các dòng.

- `0 2 3` → `EMPTY`
- `3 4 1 / 1 2 3` → `1 2 3`
- `3 0 2 / 1 2 3` → `EMPTY`
- `2 0 0 / 3 4` → `3 4`
- `5 2 2 / 1 2 3 4 5` → `1 2 5`
