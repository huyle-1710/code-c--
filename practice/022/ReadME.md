# Tìm đoạn ngắn nhất cần sắp xếp để cả mảng có thứ tự

[Đề gốc · Array 32](https://www.techiedelight.com/smallest-window-sorting-which-make-array-sorted/)

Tìm đoạn liên tiếp ngắn nhất sao cho sau khi sắp xếp riêng đoạn đó theo thứ tự không giảm, toàn bộ mảng cũng không giảm.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên. In hai chỉ số đầu và cuối của đoạn, tính từ 0 và bao gồm cả hai đầu. Nếu mảng đã có thứ tự, kể cả mảng rỗng, in NONE.

## Giải thuật

Duyệt từ trái sang phải, ghi nhớ giá trị lớn nhất đã gặp. Mỗi khi phần tử hiện tại nhỏ hơn giá trị đó, cập nhật biên phải bằng chỉ số hiện tại. Nếu biên phải chưa từng được cập nhật, mảng đã có thứ tự.

Duyệt ngược lại, ghi nhớ giá trị nhỏ nhất đã gặp. Mỗi khi phần tử hiện tại lớn hơn giá trị đó, cập nhật biên trái.

Với mỗi cặp i < j có a[i] > a[j], đoạn cần sắp xếp phải chứa cả hai vị trí. Nếu chỉ chứa một vị trí thì hai giá trị vẫn nằm sai thứ tự sau khi sắp xếp. Hai lượt duyệt tìm chính xác vị trí trái nhất và phải nhất của mọi cặp như vậy. Phần bên ngoài đã đúng thứ tự và không tạo cặp sai với phần bên trong, nên sắp xếp đoạn này là đủ.

Thời gian O(n), bộ nhớ phụ O(1) ngoài mảng đầu vào.

## Ví dụ

Đầu vào

```text
8
1 2 3 7 5 6 4 8
```

Đầu ra

```text
3 6
```

Sắp xếp đoạn 7, 5, 6, 4 thành 4, 5, 6, 7 giúp cả mảng tăng dần.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | NONE |
| 1 2 | NONE |
| 3 2 2 2 | NONE |
| 3 3 2 1 | 0 2 |
| 5 1 3 2 2 4 | 1 3 |
