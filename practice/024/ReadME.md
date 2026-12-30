# Tính lợi nhuận lớn nhất khi được mua bán nhiều lần

[Đề gốc · Array 34](https://www.techiedelight.com/maximum-profit-earned-buying-and-selling-shares/)

Cho giá một cổ phiếu theo từng ngày. Ban đầu không có cổ phiếu. Có thể giao dịch nhiều lần nhưng chỉ giữ tối đa một cổ phiếu tại mỗi thời điểm và phải bán trước khi mua tiếp. Bài toán không tính phí giao dịch.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và n mức giá nguyên không âm 32 bit theo thứ tự thời gian. In lợi nhuận lớn nhất từ các giao dịch đã hoàn tất. Nếu không có cơ hội sinh lời, in 0.

## Giải thuật

Duyệt lần lượt các mức giá. Nếu giá hôm nay cao hơn hôm trước, cộng phần chênh lệch vào tổng lợi nhuận. Khi giá giảm hoặc giữ nguyên, không cộng gì.

Trong một đợt tăng liên tục, tổng các mức tăng bằng giá cuối trừ giá đầu. Vì vậy chỉ cần mua một lần ở đầu đợt và bán ở cuối đợt. Giữ cổ phiếu qua một ngày giảm giá sẽ làm giảm lợi nhuận. Cộng tất cả các mức tăng vừa đạt được bằng các giao dịch hợp lệ vừa là giới hạn trên vì mỗi ngày chỉ được giữ tối đa một cổ phiếu.

Thời gian O(n), bộ nhớ O(1). Biến lợi nhuận dùng kiểu long long.

## Ví dụ

Đầu vào

```text
8
1 5 2 3 7 6 4 5
```

Đầu ra

```text
10
```

Ba lần mua và bán theo các cặp giá (1, 5), (2, 7), (4, 5) lần lượt đem lại 4, 5 và 1.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | 0 |
| 1 4 | 0 |
| 4 4 3 2 1 | 0 |
| 4 1 1 4 4 | 3 |
| 4 0 2147483647 0 2147483647 | 4294967294 |
