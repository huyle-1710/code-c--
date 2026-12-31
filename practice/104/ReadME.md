# In các nút ngoài cùng của từng tầng

[Đề gốc – Binary Tree/34](https://www.techiedelight.com/print-corner-nodes-every-level-binary-tree/)

Từ gốc xuống dưới, tìm nút ngoài cùng bên trái và bên phải của từng tầng.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho từng nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

Mỗi tầng một dòng, in bên trái trước. Tầng chỉ có một nút thì in một lần. Hai nút khác nhau có cùng giá trị vẫn được in riêng. Các phần tử trên cùng dòng cách nhau bằng dấu cách. In EMPTY nếu cây rỗng và INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Duyệt theo chiều rộng bằng hàng đợi. Đầu mỗi lượt, hàng đợi chứa đúng một tầng theo thứ tự từ trái sang phải. In phần tử đầu và, nếu có ít nhất hai nút, phần tử cuối. Ghi lại kích thước trước khi lấy các nút ra và thêm con trái rồi con phải của mỗi nút. Như vậy lượt tiếp theo bắt đầu đúng ở tầng kế tiếp.

## Độ phức tạp

Với n nút, chương trình tốn O(n) thời gian và O(n) bộ nhớ tính cả cây đầu vào. Hàng đợi cần O(w) bộ nhớ phụ với w là bề rộng lớn nhất.

## Ví dụ

Input

~~~text
6 3 4 # # 5 # # 8 7 # # 2 # #
~~~

Output

~~~text
6
3 8
4 2
~~~

Tầng cuối có bốn nút 4, 5, 7, 2 nên chỉ in 4 và 2.

## Test biên

Dấu / trong kết quả dưới đây biểu thị xuống dòng.

- `#` → `EMPTY`
- `1 2 # # 2 # #` → `1 / 2 2`
- `1 # 3 # #` → `1 / 3`
- `1 #` → `INVALID`
