# Duyệt cây nhị phân theo hậu tự (Postorder)

[Đề gốc](https://www.techiedelight.com/postorder-tree-traversal-iterative-recursive/)

In giá trị mỗi nút đúng một lần theo thứ tự trái → phải → gốc. Áp dụng cùng quy tắc cho từng cây con.

## Input và output

Nhập một cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng và khoảng trắng để phân tách các mục.

In các giá trị trên một dòng, cách nhau bằng dấu cách. Cây rỗng cho một dòng trống. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền. Khi đọc một nút, đưa vị trí con phải vào trước con trái để lần đọc tiếp theo đi vào nhánh trái.

**Đệ quy.** Bỏ qua cây rỗng. Với mỗi nút, duyệt lần lượt cây con trái và cây con phải rồi mới in nút. Khi đạt độ sâu 256, chương trình chuyển sang cách lặp cho cây con hiện tại để giới hạn số lời gọi lồng nhau.

**Lặp.** Mỗi mục trong ngăn xếp có một cờ cho biết nút đã sẵn sàng để in chưa. Lần đầu gặp nút, đẩy lại nút với cờ đã bật rồi đẩy con phải và con trái. Do ngăn xếp lấy phần tử vào sau ra trước, cả hai cây con được duyệt theo đúng thứ tự trước khi nút được in.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n) vì mỗi nút chỉ được xử lý một số lần cố định. Cây chiếm O(n) bộ nhớ và ngăn xếp dùng thêm O(h).

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 # #
```

Output

```text
4 5 2 3 1
```

## Test biên

| Input | Output |
| --- | --- |
| # | (dòng trống) |
| -2147483648 # # | -2147483648 |
| 1 2 # # 3 # # | 2 3 1 |
| 4 # 4 # # | 4 4 |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
