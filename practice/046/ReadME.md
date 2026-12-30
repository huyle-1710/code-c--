# Thay mỗi phần tử bằng thứ hạng của nó trong mảng

[Đề gốc](https://www.techiedelight.com/replace-each-element-corresponding-rank-array/)

Xếp hạng các số nguyên phân biệt từ nhỏ đến lớn, bắt đầu ở 1. Giữ nguyên vị trí của từng phần tử khi in hạng.

## Input và output

Nhập n ≥ 0 và n số nguyên có dấu 64 bit. In n thứ hạng trên một dòng, cách nhau bằng dấu cách. Nếu dữ liệu có giá trị trùng, chương trình cho chúng cùng hạng và đánh các hạng liên tiếp.

## Giải thuật

Sắp xếp một bản sao và loại các giá trị lặp. Với mỗi x theo thứ tự ban đầu, dùng tìm kiếm nhị phân lower_bound để tìm vị trí đầu tiên có giá trị ít nhất bằng x. Vì x có mặt trong bản sao, chỉ số này đúng bằng số giá trị phân biệt nhỏ hơn x. Cộng 1 để thu được thứ hạng.

## Độ phức tạp

Sắp xếp và n lần tìm kiếm tốn O(n log n) thời gian. Bản sao dùng O(n) bộ nhớ phụ.

## Ví dụ

Input

```text
7
10 8 15 12 6 20 1
```

Output

```text
4 3 6 5 2 7 1
```

## Test biên

- n = 0 in một dòng trống.
- Mảng chỉ có số 1 cho kết quả 1.
- Mảng `5 5 5` cho kết quả `1 1 1`.
- Mảng `-9223372036854775808 9223372036854775807 0` cho kết quả `1 3 2`.
