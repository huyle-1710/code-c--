# Cắt bỏ các nhánh có tổng đường đi nhỏ hơn K

[Đề gốc – Binary Tree/38](https://www.techiedelight.com/truncate-given-binary-tree-remove-nodes-lie-path-sum-less-k/)

Giữ lại những nút thuộc ít nhất một đường từ gốc đến lá của cây ban đầu có tổng lớn hơn hoặc bằng K. Một nút có thể thuộc nhiều đường.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho từng nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng. Sau cây, nhập số nguyên K có dấu 64 bit.

## Output

In cây sau khi cắt theo định dạng tiền tự. In # nếu không còn nút nào. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Duyệt tiền tự để truyền tổng từ gốc xuống từng nút bằng số nguyên 64 bit. Sau đó duyệt ngược. Với lá ban đầu, so sánh tổng với K. Với nút trong, cắt các nhánh không đạt và chỉ giữ nút khi còn ít nhất một con. Nhờ phân biệt lá ban đầu với lá mới tạo ra, một tiền tố có tổng lớn sẽ không được giữ nhầm khi các lá bên dưới đều làm tổng giảm xuống dưới K.

## Độ phức tạp

Với n nút, chương trình dùng O(n) thời gian và O(n) bộ nhớ để lưu cây cùng thông tin tại các nút. Ngăn xếp khi đọc cây dùng O(h) vị trí với h là chiều cao cây.

## Ví dụ

Input

~~~text
5 2 -4 # # 3 # # 1 # #
10
~~~

Output

~~~text
5 2 # 3 # # #
~~~

Các đường tới -4, 3 và 1 có tổng lần lượt là 3, 10 và 6. Chỉ đường qua 3 đạt ngưỡng.

## Test biên

- `# 0` → `#`
- `10 -9 # # # 5` → `#`
- `-4 # # -4` → `-4 # #`
- `2147483647 # 1 # # 2147483648` → `2147483647 # 1 # #`
- `1 #` → `INVALID`
