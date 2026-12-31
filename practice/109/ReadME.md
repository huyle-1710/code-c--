# Tìm đường từ gốc đến lá có tổng lớn nhất

[Đề gốc – Binary Tree/39](https://www.techiedelight.com/find-maximum-sum-root-to-leaf-path-binary-tree/)

Tìm tổng lớn nhất và một đường đi đạt tổng đó. Đường bắt buộc kết thúc ở lá, kể cả khi các giá trị đều âm.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho từng nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

Dòng đầu in tổng lớn nhất. Dòng thứ hai in các giá trị từ gốc đến lá, cách nhau bằng dấu cách. Nếu bằng tổng, ưu tiên nhánh trái. In EMPTY nếu cây rỗng. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Duyệt ngược tiền tự. Tại lá, tổng tốt nhất là giá trị lá. Tại nút trong, chọn con có tổng tốt nhất lớn hơn trong các con tồn tại, rồi cộng giá trị nút vào tổng đó bằng số nguyên 64 bit. Mọi đường xuống lá phải qua một con nên lựa chọn này cho tổng tối ưu. Lưu con đã chọn để lần theo từ gốc và in đường đi.

## Độ phức tạp

Với n nút, chương trình dùng O(n) thời gian và O(n) bộ nhớ để lưu cây cùng thông tin tại các nút. Ngăn xếp khi đọc cây dùng O(h) vị trí với h là chiều cao cây.

## Ví dụ

Input

~~~text
1 2 4 # # # 3 # 5 9 # # #
~~~

Output

~~~text
18
1 3 5 9
~~~

Đường qua 3, 5 và 9 có tổng 18, lớn hơn tổng 7 của đường qua 2 và 4.

## Test biên

Dấu / trong kết quả dưới đây biểu thị xuống dòng.

- `#` → `EMPTY`
- `-5 # -8 # #` → `-13 / -5 -8`
- `1 2 # # 3 # -1 # #` → `3 / 1 2`
- `2147483647 1 # # #` → `2147483648 / 2147483647 1`
- `1 #` → `INVALID`
