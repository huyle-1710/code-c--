# Tách danh sách liên kết thành hai danh sách xen kẽ

[Đề gốc – Linked List/14](https://www.techiedelight.com/split-linked-list-into-two-lists-list-containing-alternating-elements/)

Chia các nút theo vị trí tính từ 1. Danh sách thứ nhất nhận vị trí lẻ, danh sách thứ hai nhận vị trí chẵn. Giữ thứ tự ban đầu trong mỗi nhóm.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In nhóm vị trí lẻ trên dòng đầu và nhóm vị trí chẵn trên dòng thứ hai. Các giá trị cách nhau một dấu cách. In EMPTY cho danh sách rỗng.

## Giải thuật

Mỗi danh sách kết quả có một biến đánh dấu đuôi, ban đầu đặt ngay trước vị trí đầu tiên. Dùng splice_after để nối nút đầu nguồn vào đuôi nhóm lẻ rồi cập nhật đuôi. Nếu nguồn còn nút, làm tương tự với nhóm chẵn. Mỗi lượt xử lý một cặp liên tiếp nên nút dư cuối cùng luôn vào nhóm lẻ.

## Độ phức tạp

Thời gian O(n) vì mỗi nút được chuyển một lần. Bộ nhớ phụ O(1) vì chỉ thay đổi liên kết giữa các nút hiện có.

## Ví dụ

Input

~~~text
5
1 2 3 4 5
~~~

Output

~~~text
1 3 5
2 4
~~~

Nút thứ năm vào cuối nhóm lẻ nên nhóm này có nhiều hơn nhóm chẵn một nút.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY / EMPTY`
- `1 / 4` → `4 / EMPTY`
- `4 / 8 3 8 5` → `8 8 / 3 5`
