# Tìm tích nhỏ nhất của ba phần tử trong mảng

[Đề gốc](https://www.techiedelight.com/find-minimum-product-triplets-array/)

Chọn ba vị trí khác nhau để tích của ba giá trị nhỏ nhất và in tích đó.

## Input và output

Nhập n ≥ 0 và n số nguyên có dấu 32 bit. In tích chính xác dưới dạng thập phân. In NONE nếu n < 3.

## Giải thuật

Trong một lượt đọc, giữ ba số nhỏ nhất và hai số lớn nhất, kể cả các lần xuất hiện trùng nhau. Nếu số nhỏ nhất không âm, chọn ba số nhỏ nhất. Nếu có số âm, tích âm nhỏ nhất đến từ ba số âm nhỏ nhất hoặc số âm nhỏ nhất cùng hai số dương lớn nhất. Khi không tạo được tích âm, chọn bộ chứa 0 nếu có. Nếu không có 0 thì chỉ còn trường hợp hai số âm và một số dương trong mảng ba phần tử.

Hai ứng viên cùng chứa số nhỏ nhất. Khi số đó âm, chọn tích đôi lớn hơn vì nhân với số âm đảo chiều bất đẳng thức. Tích đôi vừa trong 64 bit. Để in tích cuối mà không tràn số, tách dấu rồi nhân từng chữ số thập phân của tích đôi với trị tuyệt đối của thừa số còn lại.

## Độ phức tạp

Thời gian O(n), bộ nhớ phụ O(1) vì chỉ sắp xếp ba số mỗi bước và độ dài kết quả bị chặn với đầu vào 32 bit.

## Ví dụ

Input

```text
5
4 -1 3 5 9
```

Output

```text
-45
```

## Test biên

| Input | Output |
| --- | --- |
| 2 1 1 | NONE |
| 5 3 4 1 2 5 | 6 |
| 4 -9 -8 -7 2 | -504 |
| 4 -3 -2 0 1 | 0 |
| 3 -2147483648 -2147483648 -2147483648 | -9903520314283042199192993792 |
