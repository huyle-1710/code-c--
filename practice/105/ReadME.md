# Chuyển cây nhị phân tại chỗ thành danh sách liên kết đôi

[Đề gốc – Binary Tree/35](https://www.techiedelight.com/place-convert-given-binary-tree-to-doubly-linked-list/)

Tận dụng từng nút của cây để tạo danh sách theo thứ tự trung tự (trái, gốc, phải). Con trỏ trái trỏ về nút trước và con trỏ phải trỏ tới nút sau.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho từng nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

Dòng đầu in danh sách từ đầu đến cuối. Dòng thứ hai in từ cuối về đầu. Các phần tử trên cùng dòng cách nhau bằng dấu cách. In EMPTY nếu cây rỗng và INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Khi gốc còn con trái, xoay phải tại gốc và chuyển nhánh phải của nút vừa đưa lên thành nhánh trái của gốc cũ. Phép xoay bảo toàn thứ tự trung tự. Khi gốc hết con trái, nó là phần tử đầu tiên còn lại. Lưu nhánh phải, nối gốc vào đuôi danh sách theo cả hai chiều rồi tiếp tục với nhánh đã lưu.

## Độ phức tạp

Với n nút, chương trình tốn O(n) thời gian và O(n) bộ nhớ tính cả cây đầu vào. Bước chuyển đổi dùng O(1) bộ nhớ phụ. Mỗi lần xoay thêm một nút vào chuỗi đi sang phải từ gốc. Mỗi lần nối danh sách lấy một nút khỏi chuỗi. Vì có n lần lấy, số lần xoay không vượt quá n.

## Ví dụ

Input

~~~text
4 7 # 2 # # 1 9 # # #
~~~

Output

~~~text
7 2 4 9 1
1 9 4 2 7
~~~

Nhánh trái cho 7, 2, tiếp theo là gốc 4 rồi đến 9, 1 của nhánh phải.

## Test biên

Dấu / trong kết quả dưới đây biểu thị xuống dòng.

- `#` → `EMPTY`
- `-5 # #` → `-5 / -5`
- `1 2 # # #` → `2 1 / 1 2`
- `1 #` → `INVALID`
