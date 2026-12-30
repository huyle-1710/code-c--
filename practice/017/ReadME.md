# Liệt kê các tổ hợp chập k có lặp

[Đề gốc · Array 26](https://www.techiedelight.com/find-distinct-combinations-given-length-repetition-allowed/)

Chọn k giá trị từ mảng số nguyên. Mỗi giá trị có thể được chọn nhiều lần, kể cả khi chỉ xuất hiện một lần trong mảng. Hai cách chọn chỉ khác thứ tự được coi là cùng một tổ hợp.

## Dữ liệu vào và kết quả

Nhập n, k không âm rồi n số nguyên. In mỗi tổ hợp trên một dòng với các giá trị không giảm. Các dòng được sắp theo thứ tự từ điển. Nếu k = 0, in [] biểu diễn tổ hợp rỗng duy nhất. Nếu n = 0 và k > 0, in NONE.

## Giải thuật

Sắp xếp mảng rồi loại các giá trị trùng. Dùng k chỉ số không giảm để biểu diễn một tổ hợp. Ban đầu tất cả chỉ số đều bằng 0, tương ứng với việc chọn giá trị nhỏ nhất k lần.

Sau mỗi lần in, tìm từ phải sang trái vị trí đầu tiên có thể tăng. Tăng chỉ số ở đó lên một rồi gán mọi chỉ số bên phải bằng chỉ số vừa tăng. Đây là cách thay đổi phần cuối ít nhất để tạo tổ hợp tiếp theo theo thứ tự từ điển. Khi mọi chỉ số đều trỏ đến giá trị lớn nhất thì dừng.

Với m giá trị phân biệt và k dương, có R = C(m + k − 1, k) kết quả nếu m > 0. Thời gian O(n log n + kR), bộ nhớ phụ O(k + log n) gồm dãy chỉ số và ngăn xếp sắp xếp.

## Ví dụ

Đầu vào

```text
3 2
1 2 1
```

Đầu ra

```text
1 1
1 2
2 2
```

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 | [] |
| 0 2 | NONE |
| 1 3 2 | 2 2 2 |
| 3 2 -1 -1 -1 | Một dòng -1 -1 |
