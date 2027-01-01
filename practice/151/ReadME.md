# Sắp xếp trộn danh sách liên kết đơn

[Đề gốc – Linked List/17](https://www.techiedelight.com/merge-sort-singly-linked-list/)

Dùng Merge Sort để sắp xếp các nút theo thứ tự không giảm, giữ thứ tự tương đối của các nút bằng nhau.

## Input

Số nguyên n ≥ 0 và n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu kết quả rỗng.

## Giải thuật

Ban đầu mỗi đoạn một nút đã có thứ tự. Trong mỗi lượt, tách từng cặp đoạn liên tiếp có độ dài tối đa k. Trộn chúng bằng cách lấy nút đầu nhỏ hơn, ưu tiên đoạn trái nếu bằng nhau. Nếu thiếu đoạn phải thì giữ nguyên đoạn trái. Sau lượt này, mỗi đoạn mới có tối đa 2k nút và đã có thứ tự. Tăng gấp đôi k cho lượt tiếp theo. Dừng khi chỉ còn một đoạn sau khi trộn. Danh sách rỗng hoặc chỉ có một nút được trả về ngay.

## Độ phức tạp

Mỗi lượt duyệt O(n) nút. Với n ≥ 2, cần ⌈log₂ n⌉ lượt nên thời gian là O(n log n). Cách trộn từ dưới lên dùng O(1) bộ nhớ phụ vì chỉ đổi liên kết và không dùng đệ quy.

## Ví dụ

Input

~~~text
5
4 -2 4 1 0
~~~

Output

~~~text
-2 0 1 4 4
~~~

Lượt đầu tạo ba đoạn (-2, 4), (1, 4) và (0). Lượt thứ hai tạo đoạn đã sắp xếp gồm bốn nút. Lượt cuối chèn 0 vào đúng chỗ khi trộn.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / -1` → `-1`
- `4 / 4 3 2 1` → `1 2 3 4`
- `3 / 6 6 6` → `6 6 6`
