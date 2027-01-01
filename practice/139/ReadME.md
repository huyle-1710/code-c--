# Sao chép danh sách liên kết đơn

[Đề gốc – Linked List/5](https://www.techiedelight.com/clone-given-linked-list/)

Tạo một danh sách mới có cùng giá trị và thứ tự với danh sách gốc. Hai danh sách phải có các nút độc lập.

## Input

Số nguyên n không âm, sau đó là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In các giá trị của bản sao cách nhau một dấu cách. Nếu n bằng 0, in một dòng trống.

## Giải thuật

Dùng std::forward_list để biểu diễn danh sách liên kết đơn. Hàm cloneList bắt đầu với danh sách rỗng và đặt biến tail ngay trước nút đầu. Với từng giá trị gốc, insert_after tạo một nút mới sau tail và trả về vị trí nút đó. Cập nhật tail để lần sau tiếp tục nối vào cuối. Sau mỗi bước, bản sao chứa đúng phần đã duyệt. Chương trình giải phóng danh sách gốc trước khi in bản sao.

## Độ phức tạp

Thời gian O(n) vì mỗi lần nối nút mất O(1). Bản sao cần O(n) bộ nhớ và quá trình sao chép dùng thêm O(1) bộ nhớ ngoài các nút mới.

## Ví dụ

Input

~~~text
5
4 -2 4 0 7
~~~

Output

~~~text
4 -2 4 0 7
~~~

Hai nút mang giá trị 4 vẫn nằm ở vị trí thứ nhất và thứ ba.

## Test biên

Dấu / phân cách các dòng và “Rỗng” biểu thị một dòng trống.

- `0` → `Rỗng`
- `1 / -7` → `-7`
- `3 / 5 5 5` → `5 5 5`
- `2 / -9223372036854775808 9223372036854775807` → `-9223372036854775808 9223372036854775807`
