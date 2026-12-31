# Tìm nút kế tiếp trên cùng tầng của cây nhị phân

[Đề gốc](https://www.techiedelight.com/find-next-node-in-same-level-binary-tree/)

Tìm nút ngay bên phải nút cần tra khi đọc cùng một tầng từ trái sang phải. Hai nút có thể khác cha.

## Input và output

Nhập một cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng.

Sau cây, nhập thêm giá trị nguyên x của nút cần tra. Nếu x xuất hiện nhiều lần, chọn lần đầu theo thứ tự duyệt từng tầng từ trái sang phải. In giá trị nút kế tiếp hoặc NONE nếu không tìm thấy x hay x nằm cuối tầng. In INVALID nếu thiếu hoặc thừa mục hay giá trị nút không hợp lệ.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Đầu mỗi tầng, ghi lại số nút trong hàng đợi. Lấy lần lượt từng nút ra và đưa các con vào cuối, con trái trước con phải. Khi gặp x, nếu vẫn còn nút chưa lấy ra của tầng hiện tại thì đầu hàng đợi là đáp án. Nếu x là nút cuối tầng, trả về NONE kể cả khi trong hàng đợi đã có nút của tầng sau.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Cây chiếm O(n) bộ nhớ và ngăn xếp dựng cây cần O(h). Hàng đợi dùng O(w) bộ nhớ với w là độ rộng lớn nhất.

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
5
```

Output

```text
6
```

## Test biên

| Input | Output |
| --- | --- |
| # 1 | NONE |
| 1 # # 1 | NONE |
| 1 2 # # 3 # # 7 | NONE |
| 1 2 4 # # # 3 # # 3 | NONE |
| 1 2 # # 2 # # 2 | 2 |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
