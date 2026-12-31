# Kiểm tra hai nút có cùng tầng và khác cha

[Đề gốc](https://www.techiedelight.com/determine-two-nodes-are-cousins/)

Hai nút là anh em họ nếu chúng ở cùng độ sâu và có cha khác nhau.

## Input và output

Nhập cây theo thứ tự tiền tự (gốc, trái, phải). Mỗi nút mang một số nguyên có dấu 32 bit. Dùng `#` cho cây rỗng. Các mục cách nhau bằng khoảng trắng.

Sau cây, nhập hai giá trị x và y. Với mỗi giá trị, chọn nút đầu tiên khi duyệt theo tầng từ trái sang phải. In YES nếu hai nút là anh em họ. In NO nếu thiếu nút, hai giá trị trùng nhau, hai nút cùng cha hoặc khác tầng. In INVALID nếu dữ liệu thiếu, thừa hoặc sai định dạng.

## Giải thuật

Dựng cây bằng ngăn xếp các vị trí cần điền, đẩy vị trí con phải trước con trái để đọc nhánh trái trước.

Duyệt từng tầng, lưu mỗi nút kèm con trỏ tới cha. Khi gặp một trong hai giá trị, tìm nốt giá trị còn lại ngay trên tầng đó. Nếu chỉ có một giá trị thì hai nút không thể cùng tầng. Nếu có cả hai, so sánh con trỏ cha để phân biệt cả những nút cha có giá trị bằng nhau.

## Độ phức tạp

Với n nút và chiều cao h, thời gian là O(n). Cây chiếm O(n) bộ nhớ. Ngăn xếp dựng cây dùng O(h). Hai tầng liên tiếp dùng O(w) bộ nhớ với w là độ rộng lớn nhất.

## Ví dụ

Input

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
4 6
```

Output

```text
YES
```

## Test biên

| Input | Output |
| --- | --- |
| # 2 3 | NO |
| 1 2 # # 3 # # 2 3 | NO |
| 1 2 # # 3 4 # # # 2 4 | NO |
| 1 2 4 # # # 2 5 # # # 4 5 | YES |
| 1 # # 1 1 | NO |
| 1 # | INVALID |
| # # | INVALID |
| 2147483648 # # | INVALID |
