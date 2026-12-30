# Tìm phần tử xuất hiện số lần lẻ trong một lượt duyệt

[Đề gốc · Array 52](https://www.techiedelight.com/find-odd-occurring-element-array-single-traversal/)

Mảng số nguyên có đúng một giá trị xuất hiện số lần lẻ. Mọi giá trị khác đều xuất hiện số lần chẵn. Tìm giá trị đó mà không lưu cả mảng.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên. In giá trị có số lần xuất hiện lẻ. Nếu n chẵn, kể cả n = 0, in INVALID vì tổng của một số lẻ và các số chẵn phải là số lẻ. Với n lẻ, chương trình dựa vào giả thiết của đề rằng chỉ có một giá trị xuất hiện số lần lẻ.

## Giải thuật

Khởi tạo biến odd bằng 0. Khi đọc mỗi số x, cập nhật odd bằng phép XOR giữa odd và x. Trong C++, toán tử XOR là dấu mũ ^.

Phép XOR có tính giao hoán và kết hợp nên có thể hình dung các giá trị giống nhau được ghép thành từng cặp. Mỗi cặp triệt tiêu vì x ^ x = 0. Giá trị có tần suất lẻ còn lại đúng một lần và 0 ^ x = x.

Thời gian O(n), bộ nhớ phụ O(1). Chương trình chỉ đọc mỗi phần tử một lần.

## Ví dụ

Đầu vào

```text
11
4 3 6 2 6 4 2 3 4 3 3
```

Đầu ra

```text
4
```

Số 4 xuất hiện ba lần, số 3 xuất hiện bốn lần, còn 6 và 2 đều xuất hiện hai lần.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | INVALID |
| 1 0 | 0 |
| 2 3 3 | INVALID |
| 3 -2 -2 -2 | -2 |
| 3 -2147483648 0 0 | -2147483648 |
