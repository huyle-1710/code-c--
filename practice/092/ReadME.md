# Tìm đường kính của cây nhị phân

[Đề gốc – Binary Tree/22](https://www.techiedelight.com/find-diameter-of-a-binary-tree/)

Tìm số nút trên đường đi đơn dài nhất trong cây. Đường đi này có thể nằm hoàn toàn trong một cây con.

## Input

Nhập cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho mỗi nhánh rỗng và khoảng trắng để phân cách các phần tử.

## Output

In đường kính tính theo số nút. Cây rỗng có đường kính 0. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Duyệt ngược danh sách nút đã nhập theo tiền tự để biết chiều cao hai con trước khi xét cha. Nếu hai chiều cao là L và R (nhánh rỗng cao 0), chiều cao của cha là 1 + max(L, R). Đường dài nhất có nút cao nhất là cha này gồm L + 1 + R nút. Mọi đường đi đều có một nút cao nhất, nên lấy giá trị lớn nhất trên toàn cây.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Bộ nhớ O(n) để lưu cây, trong đó quá trình duyệt dùng thêm tối đa O(h) vị trí trên ngăn xếp khi đọc cây. Vòng tính đường kính chỉ dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
1 2 3 4 # # # 5 # 6 # # #
~~~

Output

~~~text
5
~~~

Đường 4 → 3 → 2 → 5 → 6 không đi qua gốc 1.

## Test biên

- `#` → `0`
- `7 # #` → `1`
- `1 # 2 # 3 # #` → `3`
- `1 #` → `INVALID` (thiếu nhánh phải).
