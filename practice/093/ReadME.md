# Kiểm tra cấu trúc đối xứng của cây nhị phân

[Đề gốc – Binary Tree/23](https://www.techiedelight.com/check-given-binary-tree-symmetric-structure-not/)

Hai nhánh của gốc phải là ảnh gương của nhau về hình dạng. Giá trị ở các vị trí đối xứng có thể khác nhau.

## Input

Nhập cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho mỗi nhánh rỗng và khoảng trắng để phân cách các phần tử.

## Output

In YES nếu cấu trúc đối xứng, ngược lại in NO. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Dùng ngăn xếp lưu các cặp vị trí đối xứng, bắt đầu từ hai con của gốc. Bỏ qua cặp cùng rỗng. Nếu chỉ một bên rỗng, hai cấu trúc khác nhau. Nếu cả hai đều có nút, ghép con trái bên này với con phải bên kia và ngược lại. Khi hết cặp mà không gặp sai khác, mọi vị trí đều có đối ảnh.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Bộ nhớ O(n) để lưu cây, trong đó quá trình duyệt dùng thêm tối đa O(h) vị trí trên ngăn xếp.

## Ví dụ

Input

~~~text
1 2 # 4 # # 3 5 # # #
~~~

Output

~~~text
YES
~~~

Nút 4 ở bên phải của 2 đối xứng với nút 5 ở bên trái của 3.

## Test biên

- `#` → `YES`
- `7 # #` → `YES`
- `1 2 # # #` → `NO`
- `1 #` → `INVALID` (thiếu nhánh phải).
