# Kiểm tra hai cây nhị phân có giống hệt nhau

[Đề gốc](https://www.techiedelight.com/check-if-two-binary-trees-are-identical-not-iterative-recursive/)

Hai cây giống nhau khi có cùng cấu trúc và cùng giá trị tại từng vị trí tương ứng.

## Input và output

Nhập lần lượt hai cây. In YES nếu hai cây giống nhau, ngược lại in NO.

Mỗi cây được viết theo thứ tự tiền tự (gốc, trái, phải). Dùng số nguyên có dấu 32 bit cho giá trị nút và `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng. Nếu thiếu mục hoặc giá trị nút không hợp lệ, in INVALID.

## Giải thuật

So sánh hai gốc. Nếu một gốc rỗng thì gốc còn lại cũng phải rỗng. Nếu cả hai đều có nút, giá trị phải bằng nhau và cả hai cặp cây con trái, phải tương ứng phải giống nhau. Khi chuyển sang cách lặp, ngăn xếp lưu từng cặp nút cần so sánh, kể cả các vị trí rỗng để phân biệt con trái với con phải.

Chương trình đọc cây bằng ngăn xếp. Khi xử lý cây, chương trình dùng đệ quy từ gốc và chuyển sang cách lặp ở độ sâu 256 để tránh tràn ngăn xếp lời gọi trên cây lệch.

## Độ phức tạp

Với tổng cộng n nút và chiều cao lớn nhất h, thời gian O(n), bộ nhớ lưu cây O(n), bộ nhớ phụ O(h).

## Ví dụ

Input

```text
1 2 # # 3 # #
1 2 # # 3 # #
```

Output

```text
YES
```

## Test biên

| Input | Output |
| --- | --- |
| # # | YES |
| # 1 # # | NO |
| 1 # # 2 # # | NO |
| 1 2 # # # 1 # 2 # # | NO |
| 1 # # 2 # | INVALID |
