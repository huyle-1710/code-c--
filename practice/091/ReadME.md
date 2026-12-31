# Kiểm tra cây con trong cây nhị phân

[Đề gốc – Binary Tree/21](https://www.techiedelight.com/determine-given-binary-tree-is-subtree-of-another-binary-tree-not/)

Tìm trong cây T một nút mà toàn bộ cây bắt đầu tại đó giống cây S về cả giá trị lẫn vị trí các con.

## Input

Lần lượt nhập T và S theo thứ tự gốc, trái, phải. Các phần tử cách nhau bằng khoảng trắng. Dùng số nguyên 32 bit có dấu cho nút và # cho nhánh trống.

## Output

YES nếu S là cây con của T, ngược lại in NO. Quy ước cây rỗng là cây con của mọi cây. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Bắt đầu với một vị trí chờ cho gốc. Mỗi phần tử lấp một vị trí và mỗi nút thật mở thêm hai vị trí. Khi số vị trí chờ về 0, ta đã đọc đúng một cây. Trong thứ tự tiền tự, mỗi cây con chiếm một đoạn liên tiếp. Các dấu # xác định cả hướng nhánh lẫn điểm kết thúc, nên một đoạn khớp trọn S không thể bỏ sót hậu duệ. Dùng KMP tìm dãy phần tử của S trong T, so sánh nguyên số để tránh nhầm 2 với 12.

## Độ phức tạp

Với n và m là số nút của T và S, thời gian và bộ nhớ đều là O(n + m).

## Ví dụ

Input

~~~text
8 3 # 4 # # 9 # #
3 # 4 # #
~~~

Output

~~~text
YES
~~~

Cây gốc 3 có đúng một con phải là 4.

## Test biên

- T = #, S = # → YES.
- T = 12 # #, S = 2 # # → NO.
- T = 1 2 # # #, S = 1 # 2 # # → NO vì đảo trái và phải.
