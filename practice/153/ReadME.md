# Đảo danh sách liên kết đơn bằng vòng lặp

[Đề gốc – Linked List/19](https://www.techiedelight.com/reverse-linked-list-part-1-iterative-solution/)

Đảo hướng các liên kết để nút cuối trở thành nút đầu và nút đầu trở thành nút cuối. Không dùng đệ quy.

## Input

Số nguyên n ≥ 0 và n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu kết quả rỗng.

## Giải thuật

Giữ con trỏ previous ở đầu phần đã đảo và current ở đầu phần chưa xử lý. Ban đầu previous bằng nullptr. Mỗi bước lưu nút kế tiếp trước khi đổi liên kết của current sang previous. Sau đó đưa previous tới current và chuyển current tới nút đã lưu. Khi current rỗng, previous trỏ tới toàn bộ danh sách đã đảo.

## Độ phức tạp

Mỗi nút được xử lý một lần nên thời gian là O(n). Hàm dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
6
1 2 3 4 5 6
~~~

Output

~~~text
6 5 4 3 2 1
~~~

Sau hai bước, phần đã đảo là 2, 1 và phần chưa xử lý bắt đầu từ 3.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / -5` → `-5`
- `2 / 4 0` → `0 4`
- `4 / 1 1 2 3` → `3 2 1 1`
