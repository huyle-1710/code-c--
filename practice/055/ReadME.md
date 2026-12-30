# Liệt kê các đoạn con cực đại có phần tử phân biệt

[Đề gốc](https://www.techiedelight.com/print-sub-arrays-array-distinct-elements/)

In từng đoạn liên tiếp không chứa giá trị lặp và không thể mở rộng thêm về bên nào mà vẫn giữ tính chất này. Theo ví dụ gốc, các đoạn cực đại có thể khác độ dài.

## Input và output

Nhập n ≥ 0 và n số nguyên có dấu 64 bit. In từng đoạn trên một dòng theo thứ tự bắt đầu từ trái sang phải. Các đoạn ở vị trí khác nhau được in riêng dù có nội dung giống nhau. In NONE nếu mảng rỗng.

## Giải thuật

Lưu vị trí gần nhất của từng giá trị. Trước khi đọc phần tử ở i, cửa sổ hiện tại là hậu tố dài nhất không lặp của phần đã đọc. Nếu giá trị mới có mặt trong cửa sổ, cửa sổ không thể mở rộng sang phải nên in ngay. Dời đầu trái đến sau lần xuất hiện cũ để có hậu tố dài nhất tiếp theo. Bỏ qua những lần xuất hiện nằm ngoài cửa sổ. Khi hết mảng, in cửa sổ cuối.

## Độ phức tạp

Gọi T là tổng số phần tử được in. Thời gian trung bình O(n + T), xấu nhất O(n² + T) khi bảng băm có nhiều va chạm. Bộ nhớ O(n).

## Ví dụ

Input

```text
6
5 2 3 5 4 3
```

Output

```text
5 2 3
2 3 5 4
5 4 3
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | NONE |
| 1 -3 | -3 |
| 3 1 1 1 | 1<br>1<br>1 |
| 3 1 2 3 | 1 2 3 |
| 4 1 2 2 1 | 1 2<br>2 1 |
