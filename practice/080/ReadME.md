# In xen kẽ hai đầu mỗi tầng của cây nhị phân hoàn hảo

[Đề gốc](https://www.techiedelight.com/print-nodes-binary-tree-specific-order/)

Trong mỗi tầng, lần lượt lấy nút ngoài cùng bên trái rồi ngoài cùng bên phải, tiếp tục tiến vào giữa. Cây hoàn hảo có mọi nút trong mang đủ hai con và mọi lá ở cùng độ sâu.

## Input và output

Nhập một cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng.

In hai dòng. Dòng đầu duyệt các tầng từ trên xuống, dòng sau từ dưới lên. Cả hai giữ nguyên thứ tự xen kẽ trong mỗi tầng. Nếu cây không hoàn hảo, in INVALID. Cây rỗng cho hai dòng trống. Các số cùng dòng cách nhau bằng dấu cách. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Lưu các nút của tầng hiện tại theo thứ tự trái sang phải. Kiểm tra chúng cùng là lá hoặc cùng có đủ hai con rồi lập tầng kế tiếp bằng cách thêm con trái trước con phải. Dùng hai chỉ số ở hai đầu tầng hiện tại để lấy xen kẽ, tránh lấy gốc hai lần. Lưu kết quả từng tầng, sau đó in danh sách tầng theo chiều thuận và chiều ngược.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Cây chiếm O(n) bộ nhớ và ngăn xếp dựng cây cần O(h). Các tầng và kết quả dùng O(n) bộ nhớ.

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

Output

```text
1 2 3 4 7 5 6
4 7 5 6 2 3 1
```

## Test biên

| Input | Output |
| --- | --- |
| # | (dòng trống)<br>(dòng trống) |
| -1 # # | -1<br>-1 |
| 1 # 2 # # | INVALID |
| 1 2 # # 3 4 # # 5 # # | INVALID |
| 1 2 # # 3 # # | 1 2 3<br>2 3 1 |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
