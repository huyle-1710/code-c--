# Nối nhóm nút ở vị trí lẻ với nhóm nút ở vị trí chẵn

[Đề gốc – Linked List/29](https://www.techiedelight.com/rearrange-the-linked-list-specific-manner/)

Đánh số các nút từ 1. Đưa các nút ở vị trí lẻ lên trước rồi nối các nút ở vị trí chẵn vào sau. Giữ thứ tự ban đầu trong từng nhóm.

## Input

Số nguyên n ≥ 0, tiếp theo là n số nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối danh sách.

## Output

In các giá trị của danh sách kết quả trên một dòng, cách nhau một dấu cách. In EMPTY nếu danh sách rỗng.

## Giải thuật

Lưu nút thứ hai làm đầu nhóm chẵn. Dùng hai con trỏ odd và even theo dõi đuôi hai nhóm. Khi còn nút sau even, nối nút đó vào nhóm lẻ rồi nối nút ngay sau nó vào nhóm chẵn nếu có. Mỗi lần nối đều đi theo thứ tự gốc nên không đảo thứ tự trong nhóm. Cuối cùng nối đuôi nhóm lẻ với đầu nhóm chẵn đã lưu.

## Độ phức tạp

Mỗi nút được xử lý một lần nên thời gian là O(n). Thuật toán chỉ đổi liên kết và dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
5
1 2 3 4 5
~~~

Output

~~~text
1 3 5 2 4
~~~

Ba nút ở các vị trí 1, 3, 5 đứng trước hai nút ở các vị trí 2, 4.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / 4` → `4`
- `2 / 3 8` → `3 8`
- `6 / 8 1 6 3 4 5` → `8 6 4 1 3 5`
