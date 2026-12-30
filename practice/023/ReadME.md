# Tìm đường đi có tổng lớn nhất qua hai mảng đã sắp xếp

[Đề gốc · Array 33](https://www.techiedelight.com/find-maximum-sum-path-involving-elements-given-arrays/)

Cho hai mảng X và Y đã sắp xếp không giảm. Bắt đầu ở đầu một mảng, đi lần lượt sang phải đến cuối một trong hai mảng. Chỉ được chuyển mảng tại giá trị chung và chỉ cộng điểm giao một lần. Nếu một giá trị chung lặp lại, quy ước nối hai lần xuất hiện cuối của giá trị đó trong hai mảng.

## Dữ liệu vào và kết quả

Nhập m và n không âm, sau đó nhập m số nguyên 32 bit của X và n số nguyên 32 bit của Y. In tổng lớn nhất có thể đạt được. Nếu một mảng rỗng, đi hết mảng còn lại. Nếu cả hai rỗng, in 0.

## Giải thuật

Dùng hai chỉ số để duyệt X và Y. Khi hai phần tử khác nhau, cộng phần tử nhỏ hơn vào tổng tạm của mảng tương ứng rồi tiến một bước. Vì hai mảng đã có thứ tự, phần tử nhỏ hơn không thể là điểm giao phía trước.

Khi gặp cùng giá trị, cộng hết nhóm giá trị đó vào tổng tạm của từng mảng. Tại điểm giao, cả hai đường đều có thể tiếp tục trên bất kỳ mảng nào, nên chỉ cần giữ tổng lớn hơn trong hai đoạn vừa đi. Cộng tổng đó vào đáp án rồi đặt lại hai tổng tạm về 0.

Sau điểm giao cuối, chọn phần đuôi có tổng lớn hơn. Mỗi phần tử được duyệt một lần nên thời gian là O(m + n), bộ nhớ phụ O(1) ngoài hai mảng đầu vào. Các tổng dùng kiểu long long.

## Ví dụ

Đầu vào

```text
5 5
1 4 5 9 12
2 3 4 8 9
```

Đầu ra

```text
38
```

Đi theo Y qua 2, 3, 4, 8, 9 rồi chuyển sang X tại 9 và lấy thêm 12.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 | 0 |
| 0 2 -5 -2 | -7 |
| 2 2 -4 -1 -3 -2 | -5 |
| 3 2 1 2 2 2 3 | 8 |
| 2 1 2147483647 2147483647 2147483647 | 4294967294 |
