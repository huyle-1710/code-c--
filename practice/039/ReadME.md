# Liệt kê các bộ bốn phân biệt có tổng cho trước

[Đề gốc · Array 51](https://www.techiedelight.com/print-all-quadruplets-with-given-sum-4-sum-problem-extended/)

Tìm tất cả các bộ bốn giá trị có tổng bằng target. Mỗi bộ phải lấy từ bốn vị trí khác nhau. Nếu nhiều cách chọn cho cùng một bộ giá trị thì chỉ in một lần.

## Dữ liệu vào và kết quả

Nhập n ≥ 0, số nguyên có dấu 64 bit target rồi n số nguyên có dấu 32 bit. In mỗi bộ trên một dòng, các giá trị trong bộ không giảm. Các dòng theo thứ tự từ điển. Nếu không có kết quả, in NONE.

## Giải thuật

Sắp xếp mảng tăng dần. Cố định hai chỉ số đầu i và j với i < j. Trong phần còn lại, đặt left tại j + 1 và right tại cuối mảng. Tính tổng bốn giá trị bằng kiểu long long.

- Nếu tổng nhỏ hơn target, tăng left. Với left hiện tại, ngay cả giá trị lớn nhất còn lại cũng không đủ.
- Nếu tổng lớn hơn target, giảm right. Với right hiện tại, ngay cả giá trị nhỏ nhất còn lại cũng làm tổng vượt mục tiêu.
- Nếu tổng bằng target, in bộ bốn rồi bỏ qua các bản sao của hai giá trị ở left và right.

Khi chọn i hoặc j, bỏ qua giá trị đã thử ở cùng vòng lặp. Chẳng hạn, j vẫn có thể bằng i + 1 khi hai phần tử bằng nhau. Nhờ đó chương trình vẫn tìm được bộ gồm bốn số giống nhau mà không in trùng.

Hai vòng ngoài xét O(n²) cặp, mỗi cặp cần tối đa O(n) bước quét. Tổng thời gian O(n³), bộ nhớ phụ O(log n) cho ngăn xếp sắp xếp. Các bộ được in ngay khi tìm thấy.

## Ví dụ

Đầu vào

```text
8 20
2 7 4 0 9 5 1 3
```

Đầu ra

```text
0 4 7 9
1 3 7 9
2 4 5 9
```

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 | NONE |
| 3 0 0 0 0 | NONE |
| 5 0 0 0 0 0 0 | 0 0 0 0 |
| 4 0 2 -1 -2 1 | -2 -1 1 2 |
| 4 12 3 3 3 3 | 3 3 3 3 |
