# Tìm một phần tử lặp bằng thuật toán Floyd

[Đề gốc](https://www.techiedelight.com/find-duplicate-element-limited-range-array/)

Nhập n ≥ 2 và n số nguyên từ 1 đến n − 1. In một giá trị xuất hiện ít nhất hai lần.

## Ý tưởng

Từ chỉ số 0, đi theo các cạnh i → a[i]. Vì chỉ có n đỉnh nên cuối cùng đường đi sẽ lặp. Không cạnh nào đi vào 0, do đó đầu chu trình có hai đỉnh khác nhau cùng trỏ tới, một đỉnh ngoài chu trình và một đỉnh trong chu trình. Giá trị ở hai vị trí ấy chính là số cần tìm.

Cho hai con trỏ đi mỗi lượt một và hai bước. Lúc gặp nhau, số bước của con trỏ chậm là bội của độ dài chu trình. Đặt lại con trỏ chậm về 0 và cho cả hai đi từng bước. Lần gặp tiếp theo chính là đầu chu trình.

Thời gian O(n), bộ nhớ phụ O(1) ngoài mảng đầu vào.

| Dữ liệu vào | Kết quả |
|---|---|
| `5 1 3 4 2 2` | 2 |
| `2 1 1` | 1 |
| `4 3 3 3 3` | 3 |
