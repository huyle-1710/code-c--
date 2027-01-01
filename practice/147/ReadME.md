# Đưa các nút ở vị trí chẵn về cuối theo thứ tự ngược

[Đề gốc – Linked List/13](https://www.techiedelight.com/move-even-nodes-to-end-of-list-in-reverse-order/)

Đánh số nút từ 1. Giữ các nút ở vị trí lẻ theo thứ tự ban đầu, sau đó nối các nút ở vị trí chẵn theo thứ tự đảo ngược.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In danh sách sau khi sắp xếp lại trên một dòng. Các giá trị cách nhau một dấu cách. In EMPTY cho danh sách rỗng.

## Giải thuật

Duyệt từng nút ở vị trí lẻ. Nếu còn nút ngay sau nó, dùng splice_after để chuyển nút đó lên đầu danh sách phụ. Vì luôn chèn vào đầu, các nút chẵn đã tách nằm theo thứ tự ngược. Nút kế tiếp trong danh sách chính lúc này là nút lẻ tiếp theo. Cuối cùng nối cả danh sách phụ sau nút lẻ cuối cùng.

## Độ phức tạp

Thời gian O(n) cho lượt tách và nối. Dùng O(1) bộ nhớ phụ vì danh sách phụ sử dụng lại các nút ban đầu.

## Ví dụ

Input

~~~text
7
1 2 3 4 5 6 7
~~~

Output

~~~text
1 3 5 7 6 4 2
~~~

Các nút ở vị trí 2, 4 và 6 được nối vào cuối theo thứ tự 6, 4, 2.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / 8` → `8`
- `2 / 8 1` → `8 1`
- `6 / 8 1 6 3 4 5` → `8 6 4 5 3 1`
