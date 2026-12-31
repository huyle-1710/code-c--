# In mọi đường đi từ gốc đến lá

[Đề gốc – Binary Tree/27](https://www.techiedelight.com/print-all-paths-from-root-to-leaf-nodes-binary-tree/)

Liệt kê đường đi từ gốc đến từng nút không có con, xét nhánh trái trước nhánh phải.

## Input

Nhập một cây. Mỗi cây được ghi theo tiền tự (gốc, trái, phải). Dùng số nguyên 32 bit có dấu cho nút và `#` cho nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

In mỗi đường trên một dòng, các giá trị cách nhau bằng dấu cách. Giữ cả những đường có cùng dãy giá trị. In EMPTY nếu cây rỗng. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Duyệt sâu bằng ngăn xếp lưu nút và độ sâu, bắt đầu ở độ sâu 0. Đẩy con phải trước để xử lý con trái trước. Khi lấy nút ở độ sâu d, d phần tử đầu của đường hiện tại chính là các tổ tiên của nó. Cắt phần dư rồi thêm giá trị nút. Nếu gặp lá, in toàn bộ đường.

## Độ phức tạp

Với n nút, chiều cao h và tổng số giá trị in ra L, thời gian O(n + L). Mỗi giá trị được thêm và bỏ khỏi đường nhiều nhất một lần. Cây chiếm O(n) bộ nhớ, ngăn xếp và đường hiện tại chiếm O(h).

## Ví dụ

Input

~~~text
1 2 4 # # 5 # # 3 # 6 # #
~~~

Output

~~~text
1 2 4
1 2 5
1 3 6
~~~

Nút 3 chỉ có con phải nên đường cuối kết thúc ở 6.

## Test biên

- `#` → `EMPTY`
- `-7 # #` → `-7`
- `1 # 2 # #` → `1 2`
- `1 #` → `INVALID`
