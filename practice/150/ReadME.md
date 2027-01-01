# Trộn hai danh sách liên kết đã sắp xếp

[Đề gốc – Linked List/16](https://www.techiedelight.com/merge-given-sorted-linked-lists/)

Gộp hai danh sách có thứ tự không giảm thành một danh sách không giảm. Giữ đủ các nút có cùng giá trị.

## Input

Nhập lần lượt A và B. Mỗi danh sách bắt đầu bằng số nút không âm, tiếp theo là các giá trị nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối. Mỗi dãy đầu vào đã được sắp xếp không giảm.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu kết quả rỗng.

## Giải thuật

Đặt con trỏ đuôi tại nút giả. So sánh hai nút đầu và nối nút nhỏ hơn vào đuôi, ưu tiên A khi bằng nhau. Dịch đầu nguồn vừa lấy sang nút kế tiếp. Vì mỗi nguồn đã có thứ tự, nút được chọn luôn nhỏ nhất trong phần chưa trộn. Khi một nguồn hết, nối toàn bộ phần còn lại của nguồn kia vào cuối.

## Độ phức tạp

Với n và m là độ dài hai danh sách, thời gian tính cả đọc và in là O(n + m). Phép trộn dùng O(1) bộ nhớ phụ vì sử dụng lại các nút đầu vào.

## Ví dụ

Input

~~~text
4 1 3 5 7
3 2 4 6
~~~

Output

~~~text
1 2 3 4 5 6 7
~~~

Sau khi lấy 6 từ B, nối nút 7 còn lại của A vào cuối.

## Test biên

Dấu / phân cách các dòng.

- `0 / 0` → `EMPTY`
- `2 -2 1 / 0` → `-2 1`
- `0 / 1 8` → `8`
- `3 -1 2 2 / 2 2 3` → `-1 2 2 2 3`
