# Tìm hai phần tử có tích lớn nhất

[Đề gốc · Array 13](https://www.techiedelight.com/find-maximum-product-two-integers-array/)

Chọn hai vị trí khác nhau trong mảng số nguyên sao cho tích hai giá trị lớn nhất. Hai giá trị có thể bằng nhau.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên có dấu 32 bit. In hai giá trị theo thứ tự không giảm trên dòng đầu và tích trên dòng sau. Nếu có ít hơn hai phần tử, chỉ in NONE.

## Giải thuật

Khởi tạo hai số nhỏ nhất và hai số lớn nhất từ hai vị trí đầu. Với mỗi phần tử tiếp theo, cập nhật riêng từng cặp. Chẳng hạn, nếu số mới nhỏ hơn số nhỏ nhất thì đẩy số nhỏ nhất cũ xuống hạng hai.

Tích lớn nhất của hai số âm đến từ hai số nhỏ nhất. Với hai số không âm, chọn hai số lớn nhất. Nếu mọi tích đều âm thì mảng chỉ có hai số trái dấu. Do đó chỉ cần so sánh tích của hai cặp cực trị. Khi hòa, chọn cặp hai số nhỏ nhất. Dùng phép nhân 64 bit ngay từ đầu để tránh tràn số.

Thời gian O(n), bộ nhớ phụ O(1).

## Ví dụ

Đầu vào

```text
5
-10 -3 5 6 -2
```

Đầu ra

```text
-10 -3
30
```

Hai số 5 và 6 cũng có tích 30.

## Test biên

| Đầu vào | Cặp được chọn | Tích |
|---|---|---|
| 1 7 | NONE | Không có |
| 2 3 3 | 3 3 | 9 |
| 2 -3 2 | -3 2 | -6 |
| 2 -2147483648 -2147483648 | -2147483648 -2147483648 | 4611686018427387904 |
