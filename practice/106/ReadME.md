# Đẩy các giá trị 0 xuống dưới trong cây nhị phân

[Đề gốc – Binary Tree/36](https://www.techiedelight.com/sink-nodes-containing-zero-bottom-binary-tree/)

Hoán đổi giá trị giữa các nút để không còn nút 0 nào có con khác 0. Giữ nguyên hình dạng cây và số lần xuất hiện của mỗi giá trị.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho từng nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

In cây kết quả theo định dạng đầu vào. Nếu có nhiều đáp án, chương trình ưu tiên duyệt nhánh trái và lấp vị trí 0 gần gốc nhất trên đường đang xét. Các phần tử trên cùng dòng cách nhau bằng dấu cách. In EMPTY nếu cây rỗng và INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Duyệt sâu với hai thời điểm vào và rời mỗi nút. Hàng đợi hai đầu lưu các nút 0 trên đường hiện tại theo thứ tự từ gốc xuống. Khi gặp giá trị khác 0, nếu hàng đợi chưa rỗng thì đổi nó với nút đầu hàng. Nếu nút hiện tại bằng 0 sau bước này, thêm nó vào cuối hàng. Khi rời nút, bỏ nó khỏi cuối hàng nếu nó vẫn bằng 0. Vì luôn lấp vị trí 0 cao nhất nên trên mỗi đường đã xét, mọi giá trị khác 0 đều đứng trước các số 0. Việc lấp một số 0 ở tổ tiên không làm hỏng nhánh đã duyệt.

## Độ phức tạp

Với n nút, chương trình tốn O(n) thời gian và O(n) bộ nhớ tính cả cây đầu vào. Ngăn xếp và hàng đợi cần O(h) bộ nhớ phụ với h là chiều cao cây. Mỗi nút chỉ vào và rời mỗi cấu trúc tối đa một lần.

## Ví dụ

Input

~~~text
0 0 4 # # 5 # # 3 # 6 # #
~~~

Output

~~~text
4 5 0 # # 0 # # 3 # 6 # #
~~~

Giá trị 4 lên gốc, sau đó 5 lấp vị trí con trái của gốc.

## Test biên

- `#` → `EMPTY`
- `0 # #` → `0 # #`
- `0 # -3 # #` → `-3 # 0 # #`
- `0 0 # # #` → `0 0 # # #`
- `1 #` → `INVALID`
