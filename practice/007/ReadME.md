# Trộn hai mảng khi mảng đầu có sẵn ô trống

[Đề gốc · Array 11](https://www.techiedelight.com/merge-two-arrays-satisfying-given-constraints/)

Mảng X dài m có đúng n ô trống ký hiệu bằng 0. Các phần tử còn lại của X và các phần tử của Y đều đã được sắp xếp không giảm. Hãy đưa toàn bộ Y vào X sao cho X không giảm. Số 0 trong Y vẫn là dữ liệu.

## Dữ liệu vào và kết quả

Nhập m và n với 0 ≤ n ≤ m, tiếp theo là m số nguyên của X và n số nguyên của Y. In m phần tử của X sau khi trộn trên một dòng. Nếu m = 0, in dòng trống.

## Giải thuật

Dồn các số khác 0 về đầu X theo thứ tự ban đầu. Gọi i và j là số phần tử chưa trộn của X và Y. Ban đầu i = m − n và j = n.

Điền từ phải sang trái. Chọn số lớn hơn trong hai phần tử cuối còn lại và ghi vào vị trí i + j − 1, tính từ chỉ số 0. Khi j còn dương, vị trí này luôn nằm ngoài phần X chưa đọc. Nếu X hết trước, chép tiếp Y. Nếu Y hết trước thì phần đầu X đã ở đúng chỗ.

Thời gian O(m + n), bộ nhớ phụ O(1) ngoài hai mảng đầu vào.

## Ví dụ

Đầu vào

```text
6 3
0 2 0 5 8 0
1 4 9
```

Đầu ra

```text
1 2 4 5 8 9
```

## Test biên

| X | Y | Kết quả |
|---|---|---|
| 0 0 0 | −1 0 1 | −1 0 1 |
| −2 2 3 | rỗng | −2 2 3 |
| 0 1 0 | 1 1 | 1 1 1 |
| rỗng | rỗng | dòng trống |
