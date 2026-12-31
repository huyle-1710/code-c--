# Biến đổi hai cây nhị phân bằng cách đổi chỗ các nhánh

[Đề gốc – Binary Tree/25](https://www.techiedelight.com/determine-binary-tree-can-converted-another-number-swaps-left-right-child/)

Tại mỗi nút có thể đổi chỗ hai cây con, kể cả nhánh rỗng. Kiểm tra xem có thể biến cây thứ nhất thành cây thứ hai sau một số lần đổi tùy ý, kể cả 0 lần, mà vẫn giữ nguyên giá trị từng nút hay không.

## Input

Nhập lần lượt hai cây. Mỗi cây được ghi theo tiền tự (gốc, trái, phải). Dùng số nguyên 32 bit có dấu cho nút và `#` cho nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

In YES nếu biến đổi được, ngược lại in NO. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Gán mã 0 cho nhánh rỗng. Duyệt ngược thứ tự nhập để xử lý con trước cha. Dùng chung một bảng có thứ tự cho cả hai cây. Khóa gồm giá trị nút và hai mã con sắp tăng dần. Mỗi khóa mới nhận một mã riêng. Hai nút có cùng mã khi và chỉ khi chúng có cùng giá trị và có thể ghép các cây con tương ứng theo một trong hai cách. Vì vậy chỉ cần so hai mã gốc.

## Độ phức tạp

Với n là tổng số nút, thời gian O(n log(n + 1)) và bộ nhớ O(n).

## Ví dụ

Input

~~~text
1 2 4 # # # 3 # #
1 3 # # 2 # 4 # #
~~~

Output

~~~text
YES
~~~

Đổi hai con ở gốc 1 rồi đổi hai con ở nút 2.

## Test biên

- `# #` → `YES`
- `# 1 # #` → `NO`
- `1 2 # # # 1 # 3 # #` → `NO`
- `1 #` → `INVALID`
