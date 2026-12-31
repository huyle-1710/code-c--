# Tìm tổ tiên chung thấp nhất của hai nút

[Đề gốc – Binary Tree/26](https://www.techiedelight.com/find-lowest-common-ancestor-lca-two-nodes-binary-tree/)

Tìm nút sâu nhất có cả x và y trong cây con của nó. Một nút là tổ tiên của chính nó.

## Input

Nhập một cây rồi hai số nguyên x và y. Đánh số nút thật từ 1 theo thứ tự tiền tự, bỏ qua dấu #. Dùng số thứ tự để phân biệt các nút trùng giá trị. Mỗi cây được ghi theo tiền tự (gốc, trái, phải). Dùng số nguyên 32 bit có dấu cho nút và `#` cho nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

In số thứ tự của tổ tiên chung thấp nhất. In NULL nếu một trong hai số thứ tự nằm ngoài cây. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Đặt bit thứ nhất ở x và bit thứ hai ở y. Duyệt ngược thứ tự nhập, gộp các bit từ hai con vào cha bằng phép OR. Mỗi bit cho biết cây con hiện tại có chứa nút tương ứng hay không. Các tổ tiên chung nằm trên một đường về gốc và con luôn được xét trước cha, nên nút đầu tiên có đủ hai bit là đáp án.

## Độ phức tạp

Với n nút, thời gian O(n), bộ nhớ O(n) để lưu cây. Bước gộp bit dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
8 5 7 # # 7 # # 9 # #
3 4
~~~

Output

~~~text
2
~~~

Hai nút mang giá trị 7 có số thứ tự 3 và 4. Cha chung mang giá trị 5 có số thứ tự 2.

## Test biên

- `# 1 1` → `NULL`
- `7 # # 1 1` → `1`
- `8 5 # # # 1 2` → `1`
- `7 # # 1 2` → `NULL`
- `1 #` → `INVALID`
