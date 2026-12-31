# Duyệt cây nhị phân theo cột dọc

[Đề gốc – Binary Tree/31](https://www.techiedelight.com/vertical-traversal-binary-tree/)

Gốc nằm ở cột 0. Con trái lệch một cột sang trái, con phải lệch một cột sang phải. Liệt kê các nút theo từng cột từ trái sang phải.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho từng nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

In mỗi cột trên một dòng theo thứ tự từ trên xuống. Nếu hai nút cùng cột và cùng độ sâu, in nút bên trái trước. Các số trên cùng dòng cách nhau bằng một dấu cách. In EMPTY nếu cây rỗng và INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Duyệt theo chiều rộng (BFS), đưa con trái vào hàng đợi trước con phải. Khi lấy một nút ra, nối giá trị của nó vào cuối danh sách của cột tương ứng. Thứ tự BFS đảm bảo cả độ sâu và thứ tự trái sang phải trong cùng một tầng. Với n nút, độ lệch tối đa là n − 1 nên dịch cột gốc thành n để dùng chỉ số từ 1 đến 2n − 1. Cuối cùng, duyệt các cột theo chỉ số tăng dần và bỏ qua danh sách rỗng.

## Độ phức tạp

O(n) thời gian và O(n) bộ nhớ cho n nút.

## Ví dụ

Input

~~~text
1 2 4 # # 5 7 # # # 3 # 6 8 # # #
~~~

Output

~~~text
4
2 7
1 5
3 8
6
~~~

Nút 5 nằm bên phải của 2 nên trở về cùng cột với gốc 1.

## Test biên

Dấu / trong kết quả dưới đây biểu thị xuống dòng.

- `#` → `EMPTY`
- `-5 # #` → `-5`
- `1 2 # 4 # # 3 5 # # #` → `2 / 1 4 5 / 3`
- `1 #` → `INVALID`
