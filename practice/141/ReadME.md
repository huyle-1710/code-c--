# Lấy và xóa nút đầu danh sách liên kết đơn

[Đề gốc – Linked List/7](https://www.techiedelight.com/pop-operation-in-linked-list/)

Thực hiện một lần pop để lấy giá trị nút đầu và loại nút đó khỏi danh sách.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

Dòng đầu in giá trị đã lấy. Dòng thứ hai in các giá trị còn lại cách nhau một dấu cách. Dùng EMPTY cho giá trị không tồn tại hoặc danh sách rỗng.

## Giải thuật

Nếu head rỗng, hàm trả về std::nullopt. Nếu có nút đầu, lưu giá trị của nó và chuyển head sang nút kế tiếp qua tham chiếu. Sau đó giải phóng nút vừa tách và trả về giá trị đã lưu. Dùng std::optional để phân biệt danh sách rỗng với mọi giá trị hợp lệ, kể cả 0.

## Độ phức tạp

Thao tác pop mất O(1) thời gian và O(1) bộ nhớ phụ. Toàn chương trình mất O(n) thời gian để tạo, in và giải phóng danh sách gồm n nút, dùng O(n) bộ nhớ.

## Ví dụ

Input

~~~text
4
7 3 7 -2
~~~

Output

~~~text
7
3 7 -2
~~~

Chỉ nút đầu bị xóa. Nút mang giá trị 7 phía sau vẫn còn.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY / EMPTY`
- `1 / 0` → `0 / EMPTY`
- `2 / -1 5` → `-1 / 5`
