# Trộn xen kẽ hai danh sách liên kết đơn

[Đề gốc – Linked List/15](https://www.techiedelight.com/merge-alternate-nodes-two-linked-lists/)

Lần lượt lấy một nút từ danh sách A rồi một nút từ B. Khi một danh sách hết, giữ nguyên thứ tự phần còn lại của danh sách kia.

## Input

Nhập lần lượt A và B. Mỗi danh sách bắt đầu bằng số nút không âm, tiếp theo là các giá trị nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu kết quả rỗng.

## Giải thuật

Dùng một nút giả để đánh dấu đầu kết quả và một con trỏ đuôi. Khi cả hai danh sách còn nút, nối nút đầu A vào đuôi, sau đó làm tương tự với B. Mỗi lần nối đều cập nhật đầu nguồn và đuôi kết quả. Sau mỗi vòng, kết quả có thêm đúng một cặp theo thứ tự A, B. Cuối cùng nối đuôi với phần nguồn chưa dùng.

## Độ phức tạp

Với n và m là độ dài hai danh sách, thời gian tính cả đọc và in là O(n + m). Phép trộn dùng O(1) bộ nhớ phụ vì sử dụng lại các nút đầu vào.

## Ví dụ

Input

~~~text
3 1 2 3
3 7 13 1
~~~

Output

~~~text
1 7 2 13 3 1
~~~

Ba cặp lấy lần lượt là (1, 7), (2, 13) và (3, 1).

## Test biên

Dấu / phân cách các dòng.

- `0 / 0` → `EMPTY`
- `0 / 2 9 5` → `9 5`
- `3 4 2 0 / 1 -3` → `4 -3 2 0`
- `1 8 / 3 2 5 6` → `8 2 5 6`
