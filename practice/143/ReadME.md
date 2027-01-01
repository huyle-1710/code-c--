# Sắp xếp danh sách liên kết đơn

[Đề gốc – Linked List/9](https://www.techiedelight.com/given-linked-list-change-sorted-order/)

Sắp xếp lại các nút theo thứ tự không giảm bằng cách thay đổi liên kết. Giữ nguyên số lần xuất hiện của mỗi giá trị.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In danh sách sau khi sắp xếp trên một dòng. Các giá trị cách nhau một dấu cách. In EMPTY cho danh sách rỗng.

## Giải thuật

Dùng sắp xếp trộn. Danh sách dưới hai nút đã có thứ tự. Với danh sách dài hơn, dùng hai con trỏ nhanh và chậm để cắt đôi rồi sắp xếp đệ quy từng nửa. Khi trộn, nối nút đầu nhỏ hơn vào đuôi kết quả, ưu tiên nửa trái nếu bằng nhau để giữ thứ tự tương đối. Vì hai nửa đã được sắp xếp, nút vừa lấy luôn nhỏ nhất trong các nút còn lại. Khi một nửa hết, nối toàn bộ phần còn lại của nửa kia.

## Độ phức tạp

Mỗi tầng chia và trộn mất O(n) thời gian. Có O(log n) tầng nên tổng thời gian là O(n log n). Ngăn xếp đệ quy dùng O(log n) bộ nhớ phụ.

## Ví dụ

Input

~~~text
6
4 -1 3 4 0 2
~~~

Output

~~~text
-1 0 2 3 4 4
~~~

Hai nút có giá trị 4 đều được giữ ở cuối danh sách.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / 5` → `5`
- `4 / 4 3 2 1` → `1 2 3 4`
- `3 / -2 -2 -2` → `-2 -2 -2`
