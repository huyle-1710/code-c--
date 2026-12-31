# Tìm các tổ tiên của một nút trong cây nhị phân

[Đề gốc – Binary Tree/28](https://www.techiedelight.com/find-ancestors-of-given-node-binary-tree/)

Liệt kê giá trị các nút trên đường từ cha của nút cần tìm đến gốc. Loại chính nút được hỏi khỏi kết quả.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu, mỗi nhánh rỗng là `#`. Các phần tử cách nhau bằng khoảng trắng. Sau cây, nhập số thứ tự x của nút cần tìm. Đánh số từ 1 theo thứ tự đọc, bỏ qua dấu # để phân biệt các nút trùng giá trị.

## Output

In các giá trị từ cha đến gốc, cách nhau bằng dấu cách. In EMPTY nếu x là gốc và NULL nếu x không tồn tại. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Dùng ngăn xếp lưu số thứ tự cha của từng vị trí chờ đọc. Với mỗi nút thật, ghi lại cha và thêm hai vị trí chờ cho con phải rồi con trái. Từ cha của x, lần theo các liên kết cha cho tới khi gặp chỉ số giả 0. Mỗi bước đi lên đúng một cạnh nên ta gặp đủ các tổ tiên theo thứ tự yêu cầu.

## Độ phức tạp

Với n nút, thời gian và bộ nhớ đều là O(n). Sau khi đọc cây, truy vấn tốn O(h) thời gian với h là chiều cao cây và O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
1 2 # # 3 6 # # 7 # 9 # #
6
~~~

Output

~~~text
7 3 1
~~~

Nút thứ 6 có giá trị 9. Cha của nó là 7, tiếp theo là 3 và 1.

## Test biên

- `# 1` → `NULL`
- `5 # # 1` → `EMPTY`
- `8 8 # # # 2` → `8`
- `1 #` → `INVALID`
