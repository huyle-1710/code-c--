# Kiểm tra cây nhị phân hoàn chỉnh

[Đề gốc](https://www.techiedelight.com/check-given-binary-tree-complete-binary-tree-not/)

Mọi tầng trước tầng cuối phải đầy đủ. Các nút ở tầng cuối phải nằm sát bên trái, không có khoảng trống xen giữa.

## Input và output

Nhập một cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng.

In YES nếu cây hoàn chỉnh và NO nếu không. Quy ước cây rỗng là cây hoàn chỉnh. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Duyệt theo chiều rộng. Với mỗi nút, xét vị trí con trái trước con phải. Đánh dấu khi gặp vị trí trống đầu tiên. Nếu thấy một nút thật sau đó, cây không thể hoàn chỉnh vì có một chỗ trống trước nút này trong thứ tự theo tầng. Nếu duyệt hết mà không gặp vi phạm, mọi vị trí có nút đều nằm liên tiếp từ đầu nên cây hoàn chỉnh.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Cây chiếm O(n) bộ nhớ và ngăn xếp dựng cây cần O(h). Hàng đợi dùng O(w) bộ nhớ với w là độ rộng lớn nhất.

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

Output

```text
YES
```

## Test biên

| Input | Output |
| --- | --- |
| # | YES |
| -1 # # | YES |
| 1 2 # # # | YES |
| 1 # 2 # # | NO |
| 1 2 # # 3 4 # # # | NO |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
