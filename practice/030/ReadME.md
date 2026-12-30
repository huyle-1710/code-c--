# Khôi phục mảng từ tổng của từng cặp phần tử

[Đề gốc · Array 41](https://www.techiedelight.com/decode-the-array-constructed-another-array/)

Mảng A có n phần tử. Với mỗi cặp chỉ số i < j, ghi lại A[i] + A[j] theo thứ tự tăng dần của i, rồi của j trong cùng một nhóm i. Hãy khôi phục một mảng số nguyên A phù hợp với toàn bộ các tổng.

## Dữ liệu vào và kết quả

Nhập số lượng tổng m ≥ 0 rồi m số nguyên có dấu 32 bit theo đúng thứ tự trên. In các phần tử A cách nhau bằng dấu cách. Nếu không tồn tại mảng hợp lệ, in NONE.

Khi m = 0, chọn mảng một phần tử gồm số 0. Khi m = 1 với tổng s, chọn mảng gồm 0 và s. Hai trường hợp này không có đáp án duy nhất.

## Giải thuật

Tìm n sao cho n(n − 1)/2 = m. Nếu số cặp vượt m trước khi đạt đúng m, dữ liệu không hợp lệ.

Với n ≥ 3, gọi S(i,j) là tổng của cặp i và j. Nhóm đầu gồm n − 1 tổng có chung A[0]. Tổng ngay sau nhóm đó là S(1,2). Khi cộng hai tổng đầu và trừ tổng này, A[1] và A[2] triệt tiêu.

```text
2 × A[0] = S(0,1) + S(0,2) − S(1,2)
A[j] = S(0,j) − A[0]   với j ≥ 1
```

Nếu vế phải của công thức đầu là số lẻ thì không có nghiệm nguyên. Sau khi khôi phục A, kiểm tra từng tổng còn lại để phát hiện dữ liệu mâu thuẫn. Các phép tính dùng số nguyên 64 bit.

Thời gian O(m + n), bộ nhớ O(n) vì chỉ lưu nhóm tổng đầu trong chính mảng kết quả.

## Ví dụ

Đầu vào

```text
6
3 4 5 5 6 7
```

Đầu ra

```text
1 2 3 4
```

Có 6 cặp nên n = 4. Tổng thứ tư là S(1,2) = 5. Suy ra A[0] = (3 + 4 − 5)/2 = 1.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | 0 |
| 1 3 | 0 3 |
| 2 1 2 | NONE |
| 3 1 1 1 | NONE |
| 3 -3 -1 2 | -3 0 2 |
| 6 3 4 5 5 6 8 | NONE |
