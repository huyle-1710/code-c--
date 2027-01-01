# Đảo danh sách liên kết đơn bằng đệ quy

[Đề gốc – Linked List/20](https://www.techiedelight.com/reverse-linked-list-part-2-recursive-solution/)

Đảo thứ tự các nút bằng đệ quy, dùng lại các nút ban đầu.

## Input

Số nguyên n ≥ 0 và n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu kết quả rỗng.

## Giải thuật

Hàm reversePrefix nhận hai con trỏ bằng tham chiếu và số nút cần chuyển. Với 0 nút, hàm dừng. Với 1 nút, tách nút đầu nguồn rồi đặt nó lên đầu kết quả. Với n lớn hơn 1, gọi đệ quy cho ⌊n/2⌋ nút đầu, sau đó cho n − ⌊n/2⌋ nút tiếp theo. Lời gọi sau tiếp tục ngay tại nút mà lời gọi trước để lại. Vì mỗi nút được đưa lên đầu, nửa sau đã đảo đứng trước nửa đầu đã đảo.

## Độ phức tạp

Có n lần chuyển nút và mỗi lần chia chỉ tốn thời gian hằng số nên tổng thời gian là O(n). Chia đôi số nút ở mỗi cấp giúp giới hạn bộ nhớ ngăn xếp ở O(log n) với n ≥ 2.

## Ví dụ

Input

~~~text
5
1 2 3 4 5
~~~

Output

~~~text
5 4 3 2 1
~~~

Lời gọi đầu tạo phần 2, 1. Lời gọi tiếp theo đưa lần lượt 3, 4, 5 lên đầu phần này.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / 7` → `7`
- `2 / 9 3` → `3 9`
- `5 / -2 0 0 4 1` → `1 4 0 0 -2`
