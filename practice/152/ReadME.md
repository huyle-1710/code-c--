# Tìm giao của hai danh sách liên kết đã sắp xếp

[Đề gốc – Linked List/18](https://www.techiedelight.com/intersection-two-given-sorted-linked-lists/)

Tạo danh sách mới chứa các giá trị chung, giữ nguyên cả hai danh sách đầu vào. Nếu một giá trị lặp lại, mỗi lần xuất hiện trong A chỉ ghép với một lần trong B nên số bản sao bằng số lần xuất hiện ít hơn giữa hai bên.

## Input

Nhập lần lượt A và B. Mỗi danh sách bắt đầu bằng số nút không âm, tiếp theo là các giá trị nguyên có dấu 64 bit theo thứ tự không giảm.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu kết quả rỗng.

## Giải thuật

Dùng hai con trỏ chỉ đọc, mỗi con trỏ bắt đầu tại đầu một danh sách. Khi hai giá trị khác nhau, bỏ qua giá trị nhỏ hơn vì mọi nút còn lại ở phía kia đều lớn hơn nó. Khi bằng nhau, cấp phát một nút mới, nối vào đuôi kết quả rồi tiến cả hai con trỏ. Dừng khi một danh sách hết.

## Độ phức tạp

Với n và m nút đầu vào, thời gian là O(n + m). Ngoài O(k) bộ nhớ cho k nút kết quả, hàm chỉ dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
4 1 4 7 10
5 2 4 6 8 10
~~~

Output

~~~text
4 10
~~~

Chỉ 4 và 10 xuất hiện ở cả hai danh sách.

## Test biên

Dấu / phân cách các dòng.

- `0 / 0` → `EMPTY`
- `0 / 1 2` → `EMPTY`
- `2 1 3 / 2 2 4` → `EMPTY`
- `3 2 2 2 / 2 2 2` → `2 2`
