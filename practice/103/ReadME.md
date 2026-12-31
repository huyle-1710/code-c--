# Duyệt cây nhị phân theo đường chéo

[Đề gốc – Binary Tree/33](https://www.techiedelight.com/print-diagonal-traversal-binary-tree/)

Nhóm các nút theo những đường chéo dốc xuống về bên phải. Gốc thuộc đường 0. Đi sang phải giữ nguyên chỉ số, đi sang trái tăng chỉ số thêm 1.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho từng nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

In mỗi đường chéo trên một dòng theo chỉ số tăng dần. Trong cùng đường chéo, giữ thứ tự xuất hiện khi duyệt tiền tự. Các số trên cùng dòng cách nhau bằng một dấu cách. In EMPTY nếu cây rỗng và INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Dùng ngăn xếp lưu chỉ số đường chéo của các vị trí chờ đọc. Mỗi lần lấy ra một chỉ số d, nếu gặp # thì bỏ qua. Nếu gặp nút thật, nối giá trị vào danh sách d và đẩy chỉ số của con phải (d) rồi con trái (d + 1). Như vậy con trái được đọc trước và mỗi danh sách giữ đúng thứ tự tiền tự.

## Độ phức tạp

O(n) thời gian và O(n) bộ nhớ để lưu các nhóm của n nút. Ngăn xếp cần O(h) vị trí với h là số tầng.

## Ví dụ

Input

~~~text
1 2 4 # # 5 7 # # # 3 # 6 8 # # #
~~~

Output

~~~text
1 3 6
2 5 8
4 7
~~~

Đường đầu đi từ 1 qua 3 đến 6. Mỗi nút ở đường thứ hai có đúng một lần rẽ trái trên đường đi từ gốc.

## Test biên

Dấu / trong kết quả dưới đây biểu thị xuống dòng.

- `#` → `EMPTY`
- `-5 # #` → `-5`
- `1 # 2 # 3 # #` → `1 2 3`
- `1 2 # # #` → `1 / 2`
- `1 #` → `INVALID`
