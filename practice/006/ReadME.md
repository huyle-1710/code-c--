# Trộn tại chỗ hai mảng đã sắp xếp

[Đề gốc · Array 10](https://www.techiedelight.com/inplace-merge-two-sorted-arrays/)

Trộn hai mảng không giảm X và Y, giữ nguyên kích thước mỗi mảng. X phải chứa m phần tử nhỏ nhất và Y chứa n phần tử còn lại, mỗi mảng vẫn không giảm.

## Dữ liệu vào và kết quả

Nhập m, n không âm, tiếp theo là m số nguyên của X và n số nguyên của Y. In X trên dòng đầu, Y trên dòng sau. Mảng rỗng ứng với một dòng trống.

## Giải thuật

Xem X nối với Y như một dãy dài N = m + n. Hàm at trả về tham chiếu tới phần tử tương ứng nên có thể đổi chỗ trực tiếp giữa hai mảng.

Bắt đầu với khoảng cách N. Mỗi lượt chia đôi khoảng cách và làm tròn lên, sau đó quét từ trái sang phải để đổi chỗ các cặp cách nhau đúng khoảng đó nếu số bên trái lớn hơn. Dừng sau lượt có khoảng cách 1.

Để thấy vì sao cách này đúng, chọn một ngưỡng bất kỳ và coi số không vượt ngưỡng là 0, số lớn hơn là 1. Ban đầu chỉ có thể có một khối 1 đứng sai trước một khối 0 vì mỗi mảng đã được sắp xếp. Khi vùng sai dài tối đa 2g, lượt so sánh cách g đưa các số 0 về trái và các số 1 về phải, thu vùng sai còn tối đa g vị trí. Sau lượt g = 1 không còn cặp đảo thứ tự. Lập luận đúng với mọi ngưỡng nên dãy đã được trộn đúng.

Thời gian O(N log N) với N ≥ 2, bộ nhớ phụ O(1).

## Ví dụ

Đầu vào

```text
3 4
1 5 9
2 3 5 8
```

Đầu ra

```text
1 2 3
5 5 8 9
```

## Test biên

| X ban đầu | Y ban đầu | X sau trộn | Y sau trộn |
|---|---|---|---|
| rỗng | −2 3 | rỗng | −2 3 |
| 3 3 | −2 −2 | −2 −2 | 3 3 |
| 0 | 0 | 0 | 0 |
