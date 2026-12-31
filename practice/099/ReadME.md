# Tính khoảng cách giữa hai nút trong cây nhị phân

[Đề gốc – Binary Tree/29](https://www.techiedelight.com/distance-between-given-pairs-of-nodes-binary-tree/)

Tìm số cạnh trên đường đi ngắn nhất nối hai nút x và y.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu, mỗi nhánh rỗng là `#`. Các phần tử cách nhau bằng khoảng trắng. Sau cây, nhập hai số thứ tự x và y. Đánh số từ 1 theo thứ tự đọc, bỏ qua dấu # để phân biệt các nút trùng giá trị.

## Output

In số cạnh cần đi hoặc -1 nếu có nút không tồn tại. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Khi đọc tiền tự, lưu chỉ số cha của mỗi nút. Chừng nào hai chỉ số còn khác nhau, đưa nút có chỉ số lớn hơn lên cha và cộng một bước. Nút có chỉ số lớn hơn không thể là tổ tiên của nút kia vì cha luôn được đánh số trước con. Vì vậy mỗi bước đều nằm trên đường nối hai nút và rút ngắn đường đó đúng một cạnh. Khi hai nút gặp nhau, số bước chính là khoảng cách.

## Độ phức tạp

Với n nút, thời gian và bộ nhớ đều là O(n). Sau khi đọc cây, truy vấn tốn O(h) thời gian với h là chiều cao cây và O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
1 2 # # 3 6 # # 7 # 9 # #
4 6
~~~

Output

~~~text
3
~~~

Đường đi qua các giá trị 6, 3, 7, 9 gồm ba cạnh.

## Test biên

- `# 1 1` → `-1`
- `7 # # 1 1` → `0`
- `7 7 # # # 1 2` → `1`
- `2 # # 1 3` → `-1`
- `1 #` → `INVALID`
