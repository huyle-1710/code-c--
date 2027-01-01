# Chèn xen kẽ các nút của danh sách thứ hai vào danh sách thứ nhất

[Đề gốc – Linked List/23](https://www.techiedelight.com/merge-alternate-nodes-two-linked-lists-first-list/)

Lần lượt lấy một nút đầu của B chèn sau mỗi nút ban đầu của A. Khi A hết vị trí chèn, các nút còn lại vẫn thuộc B.

## Input

Nhập lần lượt A và B. Mỗi danh sách bắt đầu bằng số nút không âm, tiếp theo là các giá trị nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối.

## Output

In A sau khi chèn trên dòng đầu và phần còn lại của B trên dòng thứ hai. Các giá trị cách nhau một dấu cách. In EMPTY cho danh sách rỗng.

## Giải thuật

Lưu nút kế tiếp của A trước khi sửa liên kết. Tách nút đầu B và cập nhật đầu B qua tham chiếu. Nối nút vừa tách giữa nút hiện tại của A và nút đã lưu. Tiếp tục từ nút đã lưu để mỗi nút gốc của A nhận đúng một nút nếu B còn phần tử. Dừng khi một trong hai danh sách hết.

## Độ phức tạp

Với n nút của A và m nút của B, thao tác chèn mất O(min(n, m)) thời gian và O(1) bộ nhớ phụ. Tính cả nhập và xuất, thời gian là O(n + m).

## Ví dụ

Input

~~~text
3 1 2 3
5 4 5 6 7 8
~~~

Output

~~~text
1 4 2 5 3 6
7 8
~~~

A có ba nút nên chỉ nhận 4, 5 và 6. Hai nút 7 và 8 vẫn nằm trong B.

## Test biên

Dấu / phân cách các dòng.

- `0 / 0` → `EMPTY / EMPTY`
- `0 / 2 1 2` → `EMPTY / 1 2`
- `1 5 / 0` → `5 / EMPTY`
- `3 8 6 4 / 1 9` → `8 9 6 4 / EMPTY`
