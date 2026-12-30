# Tìm chênh lệch tuyệt đối lớn nhất giữa tổng hai đoạn không giao nhau

[Đề gốc](https://www.techiedelight.com/find-maximum-absolute-difference-subarrays/)

Chọn hai đoạn liên tiếp trong mảng, mỗi đoạn không rỗng. Hai đoạn không dùng chung vị trí và có thể cách nhau. Tối đa hóa trị tuyệt đối của hiệu hai tổng.

## Input và output

Nhập n ≥ 0 rồi n số nguyên có dấu 32 bit. In chênh lệch lớn nhất dưới dạng số nguyên 64 bit. Nếu n < 2, in NONE.

## Giải thuật

Trước khi đọc x ở vị trí i, lưu tổng đoạn lớn nhất M và nhỏ nhất m trong phần bên trái. Với đoạn phải kết thúc tại i, gọi P là hiệu lớn nhất theo chiều trái trừ phải và Q là hiệu lớn nhất theo chiều ngược lại.

Ở i = 1, hai đoạn đều chỉ có một phần tử nên P = M − x, Q = x − m. Từ i = 2, ta có thể mở đoạn phải mới tại x hoặc nối x vào đoạn phải kết thúc ngay trước đó. Vì thế P mới bằng max(M, P) − x và Q mới bằng max(−m, Q) + x. Lấy giá trị lớn nhất của cả hai chiều qua mọi i.

Sau khi xét x ở bên phải, dùng Kadane để cập nhật M và m. Với mỗi cực trị của đoạn kết thúc tại i, chọn giữa x đứng riêng và x nối với đoạn tương ứng ở i − 1. Thứ tự cập nhật bảo đảm hai đoạn không giao nhau.

## Độ phức tạp

Duyệt một lần trong O(n) thời gian, dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

```text
11
-3 -2 6 -3 5 -9 3 4 -1 -8 2
```

Output

```text
19
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | NONE |
| 1 5 | NONE |
| 3 -1 -2 -3 | 4 |
| 2 -2147483648 2147483647 | 4294967295 |
