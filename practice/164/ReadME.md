# Phát hiện chu trình trong danh sách liên kết bằng thuật toán Floyd

[Đề gốc – Linked List/30](https://www.techiedelight.com/detect-cycle-linked-list-floyds-cycle-detection-algorithm/)

Kiểm tra xem việc đi theo liên kết next có dẫn trở lại một nút đã đi qua hay không. Hai nút khác nhau có thể chứa cùng giá trị.

## Input

Dòng đầu gồm số nút n ≥ 0 và pos. Tiếp theo là n giá trị nguyên có dấu 64 bit. Các nút nối theo thứ tự nhập, đánh số từ 0. Nếu pos = -1, nút cuối trỏ tới nullptr. Nếu 0 ≤ pos < n, nút cuối trỏ tới nút có chỉ số pos. Với n = 0, dùng pos = -1.

## Output

In YES nếu có chu trình, ngược lại in NO.

## Giải thuật

Sau khi dựng danh sách, hàm kiểm tra chỉ nhận con trỏ đầu. Hai con trỏ cùng xuất phát từ đầu, một con trỏ tiến một bước, con kia tiến hai bước. So sánh địa chỉ sau mỗi lượt. Trong chu trình, con trỏ nhanh tiến thêm một nút so với con trỏ chậm mỗi lượt nên chúng sẽ gặp nhau. Nếu con trỏ nhanh gặp cuối danh sách, không có chu trình.

## Độ phức tạp

Thời gian O(n). Thuật toán Floyd dùng O(1) bộ nhớ phụ ngoài O(n) bộ nhớ lưu các nút.

## Ví dụ

Input

~~~text
5 1
3 8 9 4 2
~~~

Output

~~~text
YES
~~~

Nút cuối mang giá trị 2 trỏ về nút có chỉ số 1, tạo chu trình qua các giá trị 8, 9, 4, 2.

## Test biên

Dấu / phân cách các dòng.

- `0 -1` → `NO`
- `1 0 / 7` → `YES`
- `3 -1 / 5 5 5` → `NO`
- `3 2 / 1 2 3` → `YES`
