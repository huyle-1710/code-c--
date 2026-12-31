# Loại các nút chỉ có một con trong cây nhị phân

[Đề gốc – Binary Tree/37](https://www.techiedelight.com/convert-given-binary-tree-to-full-tree-removing-half-nodes/)

Thay mỗi nút chỉ có một con bằng chính cây con đó. Sau khi xử lý, mọi nút còn lại đều là lá hoặc có đủ hai con.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho từng nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

In cây kết quả theo định dạng đầu vào. Cây rỗng được ghi là #. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Duyệt ngược thứ tự tiền tự để xử lý con trước cha. Nối lại hai nhánh của mỗi nút với gốc mới của từng cây con. Nếu chỉ còn một con, lấy con ấy làm gốc thay thế. Nếu có hai con hoặc là lá, giữ nút hiện tại. Cách này xử lý được cả chuỗi nhiều nút chỉ có một con, kể cả khi phải thay gốc.

## Độ phức tạp

Với n nút, chương trình dùng O(n) thời gian và O(n) bộ nhớ để lưu cây cùng thông tin tại các nút. Ngăn xếp khi đọc cây dùng O(h) vị trí với h là chiều cao cây.

## Ví dụ

Input

~~~text
1 2 # 4 # # 3 5 # # 6 # #
~~~

Output

~~~text
1 4 # # 3 5 # # 6 # #
~~~

Nút 2 chỉ có con phải là 4 nên 4 trở thành con trái của 1.

## Test biên

- `#` → `#`
- `1 # 2 3 # # #` → `3 # #`
- `7 # #` → `7 # #`
- `1 #` → `INVALID`
