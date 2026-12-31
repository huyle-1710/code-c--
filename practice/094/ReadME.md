# Chuyển cây nhị phân thành ảnh gương

[Đề gốc – Binary Tree/24](https://www.techiedelight.com/convert-binary-tree-to-its-mirror/)

Phản chiếu toàn bộ cây qua trục dọc đi qua gốc, giữ nguyên giá trị tại từng nút.

## Input

Nhập cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho mỗi nhánh rỗng và khoảng trắng để phân cách các phần tử.

## Output

In cây sau khi phản chiếu theo cùng định dạng với đầu vào. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Duyệt danh sách nút đã tạo khi đọc và hoán đổi hai con của mỗi nút đúng một lần. Như vậy mỗi bước trái trên đường từ gốc trở thành bước phải và ngược lại. Để in tiền tự, dùng ngăn xếp, đưa con phải vào trước con trái và in cả dấu # cho nhánh rỗng.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Bộ nhớ O(n) để lưu cây, trong đó quá trình duyệt dùng thêm tối đa O(h) vị trí trên ngăn xếp.

## Ví dụ

Input

~~~text
1 2 # 4 # # 3 # #
~~~

Output

~~~text
1 3 # # 2 4 # # #
~~~

Nút 2 chuyển sang phải của gốc và nút 4 chuyển sang trái của 2.

## Test biên

- `#` → `#`
- `-7 # #` → `-7 # #`
- `1 # 2 # #` → `1 2 # # #`
- `1 #` → `INVALID` (thiếu nhánh phải).
