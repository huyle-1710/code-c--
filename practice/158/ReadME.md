# Trộn hai danh sách liên kết tăng dần thành danh sách giảm dần

[Đề gốc – Linked List/24](https://www.techiedelight.com/merge-two-sorted-linked-lists-end/)

Gộp tất cả các nút của hai danh sách không giảm thành một danh sách không tăng. Giữ đủ các nút có cùng giá trị.

## Input

Nhập lần lượt hai danh sách. Mỗi danh sách bắt đầu bằng số nút không âm, sau đó là các số nguyên có dấu 64 bit theo thứ tự không giảm.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu danh sách rỗng.

## Giải thuật

So sánh hai nút đầu và tách nút có giá trị nhỏ hơn. Nếu một danh sách rỗng thì lấy nút từ danh sách còn lại. Luôn đưa nút vừa tách lên đầu kết quả. Các giá trị được lấy ra theo thứ tự không giảm nên khi chèn vào đầu, danh sách kết quả có thứ tự không tăng.

## Độ phức tạp

Với n và m nút đầu vào, thời gian là O(n + m) vì mỗi nút chỉ được chuyển một lần. Bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
3 1 3 5
4 2 6 7 10
~~~

Output

~~~text
10 7 6 5 3 2 1
~~~

Nút 1 được lấy đầu tiên nên nằm ở cuối kết quả. Nút 10 được lấy cuối cùng nên nằm ở đầu.

## Test biên

Dấu / phân cách các dòng.

- `0 / 0` → `EMPTY`
- `0 / 3 -2 0 5` → `5 0 -2`
- `2 1 4 / 0` → `4 1`
- `2 2 2 / 2 1 2` → `2 2 2 1`
