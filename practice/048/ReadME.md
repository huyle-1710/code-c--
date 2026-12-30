# Gom các phần tử theo thứ tự xuất hiện lần đầu

[Đề gốc](https://www.techiedelight.com/group-elements-array-based-first-occurrence/)

Đưa các phần tử bằng nhau về cùng một nhóm. Nhóm có phần tử xuất hiện trước trong mảng gốc phải đứng trước.

## Input và output

Nhập n ≥ 0 rồi nhập n số nguyên có dấu 64 bit. In mảng sau khi gom trên một dòng, cách nhau bằng dấu cách. Mảng rỗng cho một dòng trống.

## Giải thuật

Dùng bảng băm để đếm số lần gặp mỗi giá trị. Khi bộ đếm còn bằng 0, ghi giá trị vào cuối danh sách thứ tự. Nhờ vậy mỗi nhóm chỉ có một mục trong danh sách và các mục giữ đúng thứ tự xuất hiện đầu tiên. Duyệt danh sách và in mỗi giá trị đủ số lần đã đếm.

## Độ phức tạp

Với m giá trị khác nhau, bộ nhớ phụ là O(m). Thời gian trung bình O(n), xấu nhất O(n²) nếu nhiều khóa băm va chạm.

## Ví dụ

Input

```text
6
1 2 3 1 2 1
```

Output

```text
1 1 1 2 2 3
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | (dòng trống) |
| 3 -1 -1 -1 | -1 -1 -1 |
| 4 9 0 9 -3 | 9 9 0 -3 |
