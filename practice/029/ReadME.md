# Tìm số sân ga tối thiểu để tàu không phải chờ

[Đề gốc · Array 40](https://www.techiedelight.com/minimum-number-of-platforms-needed-avoid-delay-arrival-train/)

Một tàu chiếm một sân ga từ lúc đến cho đến ngay trước lúc rời đi. Tàu đến đúng lúc một tàu khác rời ga có thể dùng ngay sân ga vừa trống. Tìm số sân ga ít nhất để phục vụ toàn bộ lịch tàu.

## Dữ liệu vào và kết quả

Nhập n ≥ 0, sau đó là n thời điểm đến rồi n thời điểm đi, tính bằng phút từ cùng một mốc. Hai thời điểm cùng chỉ số thuộc cùng một tàu. Thời điểm đi không sớm hơn thời điểm đến. In số sân ga tối thiểu.

## Giải thuật

Tạo hai sự kiện cho mỗi tàu. Sự kiện đến có giá trị +1, sự kiện đi có giá trị -1. Sắp xếp các cặp (thời điểm, giá trị) tăng dần để khi trùng giờ, tàu đi được xử lý trước tàu đến.

Cộng dồn các sự kiện. Sau mỗi nhóm cùng thời điểm, tổng là số tàu đang ở ga. Trong nhóm, các lần trừ diễn ra trước các lần cộng nên không tạo ra đỉnh giả. Số tàu lớn nhất cùng có mặt là số sân ga bắt buộc phải có. Chừng đó sân ga cũng đủ vì mỗi tàu đến có thể dùng bất kỳ sân nào đang trống.

Thời gian O(n log n), bộ nhớ O(n) cho 2n sự kiện.

## Ví dụ

Đầu vào

```text
6
120 130 180 200 230 300
150 220 200 270 240 320
```

Đầu ra

```text
2
```

Tại phút 200, tàu đến lúc 180 rời ga, nhường chỗ cho tàu kế tiếp. Tàu đến lúc 130 vẫn ở sân ga còn lại.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | 0 |
| 1 2 2 | 0 |
| 2 1 2 2 3 | 1 |
| 3 1 1 1 3 3 3 | 3 |
| 2 3 0 4 1 | 1 |
