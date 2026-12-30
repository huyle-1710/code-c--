# Ghép các số thành số lớn nhất

[Đề gốc · Array 31](https://www.techiedelight.com/find-largest-number-possible-set-given-numbers/)

Sắp xếp các số nguyên không âm rồi nối chúng để tạo số lớn nhất. Mỗi phần tử được dùng đúng một lần và thứ tự chữ số bên trong mỗi số được giữ nguyên.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên không âm ở hệ thập phân. Các số được đọc dưới dạng chuỗi và bỏ số 0 thừa ở đầu. In số lớn nhất ghép được, không có khoảng trắng giữa các số. Nếu mọi phần tử đều bằng 0, in 0. Nếu n = 0, in NONE.

## Giải thuật

Với hai chuỗi x và y, đặt x trước y khi chuỗi xy lớn hơn yx theo thứ tự từ điển. Hai cách ghép có cùng độ dài nên so sánh chuỗi cũng cho đúng thứ tự số học. Ví dụ, 7 đứng trước 75 vì 775 lớn hơn 757.

Dùng quy tắc này để sắp xếp. Đổi chỗ một cặp kề nhau đang sai thứ tự sẽ làm số ghép lớn hơn mà vẫn giữ nguyên phần trước và phần sau cặp đó. Nếu hai cách ghép bằng nhau thì thứ tự của cặp không ảnh hưởng đến kết quả. Sau khi sắp xếp, in lần lượt từng chuỗi để tránh tràn số.

Với L là độ dài lớn nhất của một số và S là tổng độ dài đầu vào, thời gian là O(S + nL log n). Chương trình lưu O(S) ký tự và dùng thêm O(L + log n) bộ nhớ cho chuỗi ghép tạm và ngăn xếp sắp xếp.

## Ví dụ

Đầu vào

```text
6
10 68 75 7 21 12
```

Đầu ra

```text
77568211210
```

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | NONE |
| 3 0 00 000 | 0 |
| 2 121 12 | 12121 |
| 2 12 1212 | 121212 |
| 2 01 010 | 110 |
