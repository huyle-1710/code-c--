# In các nút nhìn thấy từ dưới cây nhị phân

[Đề gốc](https://www.techiedelight.com/print-bottom-view-of-binary-tree/)

Gốc ở cột 0. Con trái lệch sang trái một cột, con phải lệch sang phải một cột. Chọn nút sâu nhất ở mỗi cột. Nếu cùng độ sâu, chọn nút gặp sau khi duyệt tầng từ trái sang phải.

## Input và output

Nhập một cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng.

In các giá trị theo thứ tự cột từ trái sang phải trên một dòng. Cây rỗng cho một dòng trống. Các số cùng dòng cách nhau bằng dấu cách. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Duyệt theo chiều rộng, đưa con trái vào hàng đợi trước con phải. Mỗi nút ghi đè giá trị đang lưu ở cột của mình. Nút cuối cùng được xử lý ở mỗi cột vì vậy vừa có độ sâu tối đa vừa thỏa quy tắc khi hòa.

Lưu các cột liên tiếp trong deque và theo dõi cột ngoài cùng bên trái. Vì cột con chỉ cách cột cha một đơn vị nên cột mới chỉ có thể nằm sát một trong hai đầu. Có thể thêm cột hoặc cập nhật bằng chỉ số trong O(1).

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Cây chiếm O(n) bộ nhớ và ngăn xếp dựng cây cần O(h). Hàng đợi và deque dùng O(w + c) bộ nhớ với w là độ rộng lớn nhất và c là số cột.

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

Output

```text
4 2 6 3 7
```

## Test biên

| Input | Output |
| --- | --- |
| # | (dòng trống) |
| -1 # # | -1 |
| 1 2 3 # # # # | 3 2 1 |
| 1 2 # 5 # # 3 6 # # # | 2 6 3 |
| 1 # 2 -3 # # # | -3 2 |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
