# Tính chiều cao cây nhị phân

[Đề gốc](https://www.techiedelight.com/calculate-height-binary-tree-iterative-recursive/)

Chiều cao là số nút trên đường dài nhất từ gốc đến một lá. Cây rỗng có chiều cao 0.

## Input và output

Nhập một cây. In chiều cao của cây.

Mỗi cây được viết theo thứ tự tiền tự (gốc, trái, phải). Dùng số nguyên có dấu 32 bit cho giá trị nút và `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng. Nếu thiếu mục hoặc giá trị nút không hợp lệ, in INVALID.

## Giải thuật

Với một nút khác rỗng, đường dài nhất đi qua nút đó rồi đi vào cây con cao hơn. Vì vậy chiều cao bằng 1 cộng với chiều cao lớn hơn trong hai cây con. Cách lặp dùng hàng đợi để duyệt theo tầng. Mỗi lượt chỉ lấy đúng số nút có trong hàng đợi ở đầu lượt, nên các con vừa thêm sẽ thuộc tầng tiếp theo. Số tầng chính là chiều cao.

Chương trình đọc cây bằng ngăn xếp. Khi xử lý cây, chương trình dùng đệ quy từ gốc và chuyển sang cách lặp ở độ sâu 256 để tránh tràn ngăn xếp lời gọi trên cây lệch.

## Độ phức tạp

Thời gian O(n) với n nút. Lưu cây tốn O(n) bộ nhớ. Ngăn xếp đọc cây và hàng đợi dùng thêm O(h + w), với h là chiều cao và w là số nút tối đa trên một tầng.

## Ví dụ

Input

```text
1 2 4 # # # 3 # #
```

Output

```text
3
```

## Test biên

| Input | Output |
| --- | --- |
| # | 0 |
| 5 # # | 1 |
| 1 # 2 # 3 # # | 3 |
| 0 -1 # # -1 # # | 2 |
| 2 # | INVALID |
