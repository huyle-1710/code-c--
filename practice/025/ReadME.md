# Tính lượng nước mưa giữ được giữa các cột

[Đề gốc · Array 35](https://www.techiedelight.com/trapping-rain-water-within-given-set-bars/)

Mỗi cột rộng một đơn vị, có chiều cao không âm. Tính tổng lượng nước có thể đọng lại giữa các cột sau mưa. Nước có thể thoát qua hai đầu dãy.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và n chiều cao nguyên không âm 32 bit, theo thứ tự từ trái sang phải. In tổng số đơn vị nước giữ được.

## Giải thuật

Tại mỗi cột, mực nước cao nhất phụ thuộc vào bờ thấp hơn trong hai bờ cao nhất ở hai phía, tính cả cột hiện tại. Lấy độ cao bờ thấp hơn trừ chiều cao cột để được lượng nước trên cột đó.

Đặt hai con trỏ ở hai đầu mảng. Mỗi bước cập nhật chiều cao lớn nhất đã thấy từ trái và từ phải.

- Nếu bờ trái thấp hơn hoặc bằng bờ phải, phía phải đã có một cột đủ cao để giữ nước đến mức bờ trái. Tính nước tại con trỏ trái rồi tiến nó sang phải.
- Nếu bờ phải thấp hơn, tính nước tại con trỏ phải rồi lùi nó sang trái.

Mỗi bước xử lý xong một cột. Thời gian O(n), bộ nhớ phụ O(1) ngoài mảng chiều cao. Tổng lượng nước dùng kiểu long long.

## Ví dụ

Đầu vào

```text
6
3 0 2 0 4 1
```

Đầu ra

```text
7
```

Lượng nước trên từng cột lần lượt là 0, 3, 1, 3, 0, 0. Cột cuối không giữ được nước vì bên phải không có bờ chắn.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | 0 |
| 2 4 1 | 0 |
| 4 0 1 2 3 | 0 |
| 4 4 0 0 4 | 8 |
| 4 2147483647 0 0 2147483647 | 4294967294 |
