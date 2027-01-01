# Chia danh sách liên kết đơn thành hai nửa

[Đề gốc – Linked List/10](https://www.techiedelight.com/split-nodes-given-linked-list-front-back-halves/)

Tách danh sách thành phần trước và phần sau, giữ nguyên thứ tự các nút. Nếu số nút lẻ, phần trước nhận thêm một nút.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

Dòng đầu in phần trước, dòng thứ hai in phần sau. Các giá trị cách nhau một dấu cách. In EMPTY cho danh sách rỗng.

## Giải thuật

Với danh sách rỗng, cả hai phần đều rỗng. Nếu có nút, đặt con trỏ chậm tại đầu và con trỏ nhanh tại nút thứ hai. Khi con trỏ nhanh và nút kế tiếp cùng tồn tại, cho con trỏ nhanh tiến hai bước và con trỏ chậm tiến một bước. Khi dừng, con trỏ chậm ở nút thứ ⌈n/2⌉ tính từ 1. Lưu nút kế tiếp làm đầu phần sau rồi cắt liên kết tại con trỏ chậm.

## Độ phức tạp

Thời gian O(n), bộ nhớ phụ O(1). Hai danh sách dùng lại toàn bộ nút ban đầu.

## Ví dụ

Input

~~~text
5
2 3 5 7 11
~~~

Output

~~~text
2 3 5
7 11
~~~

Có 5 nút nên phần trước nhận 3 nút và phần sau nhận 2 nút.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY / EMPTY`
- `1 / 8` → `8 / EMPTY`
- `2 / -1 0` → `-1 / 0`
- `4 / 4 1 3 2` → `4 1 / 3 2`
