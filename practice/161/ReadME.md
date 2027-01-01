# Kiểm tra danh sách liên kết đơn có đối xứng hay không

[Đề gốc – Linked List/27](https://www.techiedelight.com/check-if-linked-list-is-palindrome/)

Kiểm tra xem dãy giá trị đọc từ đầu đến cuối có giống khi đọc ngược lại hay không. Giữ nguyên danh sách sau khi kiểm tra.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In YES nếu đối xứng, ngược lại in NO. Danh sách rỗng hoặc chỉ có một nút được coi là đối xứng.

## Giải thuật

Dùng hai con trỏ đi một và hai bước để tìm cuối nửa trước. Nếu số nút lẻ, nút giữa thuộc nửa trước. Đảo nửa sau rồi so sánh lần lượt với các nút từ đầu danh sách. Chỉ cần so sánh hết nửa sau vì nút giữa luôn bằng chính nó. Dù kết quả là gì, đảo lại nửa sau và nối về vị trí ban đầu.

## Độ phức tạp

Các lượt tìm giữa, đảo, so sánh và khôi phục đều mất tối đa O(n) thời gian. Tổng thời gian O(n), bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
5
4 -2 7 -2 4
~~~

Output

~~~text
YES
~~~

Hai cặp đối xứng đều bằng nhau. Nút 7 ở giữa được bỏ qua.

## Test biên

Dấu / phân cách các dòng.

- `0` → `YES`
- `1 / 5` → `YES`
- `4 / 1 2 2 1` → `YES`
- `4 / 1 2 3 1` → `NO`
- `2 / 1 2` → `NO`
