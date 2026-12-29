# Sắp xếp mảng xen kẽ thấp và cao

[Đề gốc · Array 15](https://www.techiedelight.com/rearrange-the-array-with-alternate-high-and-low-elements/)

Sắp xếp lại các số nguyên đôi một khác nhau sao cho a[0] < a[1] > a[2] < a[3] > … Mỗi phần tử có chỉ số lẻ phải lớn hơn các phần tử kề nó.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên phân biệt. In một cách sắp xếp hợp lệ trên một dòng, các số cách nhau bằng dấu cách. Nếu mảng rỗng, in dòng trống.

## Giải thuật

Duyệt từ trái sang phải. Với mỗi i từ 1 trở đi, nếu i lẻ thì đặt số lớn hơn của cặp ở vị trí i. Nếu i chẵn thì đặt số nhỏ hơn ở vị trí i. Chỉ đổi chỗ khi cặp đang có thứ tự ngược lại.

Khi i lẻ, việc đổi chỗ làm đáy ở i − 1 thấp hơn. Khi i chẵn, việc đổi chỗ làm đỉnh ở i − 1 cao hơn. Vì vậy quan hệ giữa i − 2 và i − 1 vẫn đúng sau mỗi lần đổi.

Thời gian O(n), bộ nhớ phụ O(1) ngoài mảng đầu vào.

## Ví dụ

Đầu vào

```text
7
1 2 3 4 5 6 7
```

Đầu ra

```text
1 3 2 5 4 7 6
```

## Test biên

| Đầu vào | Đầu ra |
|---|---|
| 0 | Dòng trống |
| 1 0 | 0 |
| 2 1 0 | 0 1 |
| 4 0 3 1 2 | 0 3 1 2 |
