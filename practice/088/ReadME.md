# Chuyển cây nhị phân thành cây tổng tại chỗ

[Đề gốc](https://www.techiedelight.com/inplace-convert-a-tree-sum-tree/)

Thay giá trị mỗi nút bằng tổng giá trị ban đầu của tất cả nút trong hai cây con của nó. Mỗi lá trở thành 0.

## Input và output

Nhập cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng.

In cây sau chuyển đổi theo đúng định dạng đầu vào, giữ nguyên các dấu #. Dùng số nguyên 64 bit cho tổng, với giả thiết các tổng trung gian và kết quả nằm trong phạm vi này. In INVALID nếu dữ liệu thiếu, thừa hoặc sai định dạng.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Các nút được lưu theo thứ tự tiền tự nên cha luôn đứng trước con. Duyệt ngược để cộng tổng hai cây con vào giá trị mỗi nút. Sau lượt này, mỗi nút giữ tổng của cả cây con có gốc tại đó, kể cả chính nó.

Duyệt xuôi và thay giá trị mỗi nút bằng tổng đang lưu tại hai con, coi con rỗng có giá trị 0. Khi xử lý cha, hai con chưa bị thay đổi trong lượt thứ hai nên tổng thu được chính xác. Cả hai lượt đều cập nhật trên cây ban đầu. Cuối cùng dùng ngăn xếp để in cây theo tiền tự.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Cây chiếm O(n) bộ nhớ. Hai lượt tính tổng dùng O(1) bộ nhớ phụ. Ngăn xếp đọc và in cây dùng O(h).

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

Output

```text
27 9 0 # # 0 # # 13 0 # # 0 # #
```

## Test biên

| Input | Output |
| --- | --- |
| # | # |
| -1 # # | 0 # # |
| 1 -2 # # 2 # # | 0 0 # # 0 # # |
| 1 # 2 # 3 # # | 5 # 3 # 0 # # |
| 0 2147483647 # # 2147483647 # # | 4294967294 0 # # 0 # # |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
