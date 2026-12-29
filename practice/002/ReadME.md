# Bài 4. Sắp xếp mảng nhị phân trong thời gian tuyến tính

[Đề gốc](https://www.techiedelight.com/sort-binary-array-linear-time/)

Nhập n không âm và n phần tử chỉ nhận giá trị 0 hoặc 1. In dãy theo thứ tự không giảm, cách nhau bằng dấu cách. Nếu n bằng 0, in một dòng trống.

## Cách làm

Đếm số lượng số 0 trong khi đọc. Nếu đếm được k số 0 thì dãy sau khi sắp xếp phải bắt đầu bằng k số 0 và kết thúc bằng n − k số 1. Chỉ cần in lần lượt hai nhóm này nên không cần lưu mảng đầu vào.

Đọc n số và in n số mất O(n) thời gian. Các biến đếm chiếm O(1) bộ nhớ phụ.

## Ví dụ

Đầu vào

```text
6
1 0 1 0 0 1
```

Đầu ra

```text
0 0 0 1 1 1
```

## Trường hợp biên

| n | Dãy vào | Dãy ra |
|---|---|---|
| 0 | rỗng | dòng trống |
| 1 | 1 | 1 |
| 3 | 0 0 0 | 0 0 0 |
| 4 | 1 1 1 1 | 1 1 1 1 |
