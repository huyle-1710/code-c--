# Đặt ngoặc tối ưu khi nhân chuỗi ma trận

[Đề gốc – Matrix/32](https://www.techiedelight.com/matrix-chain-multiplication/)

Giữ nguyên thứ tự các ma trận và chọn cách đặt ngoặc sao cho số phép nhân vô hướng ít nhất. Không cần tính các phần tử của tích.

## Input

Dòng đầu ghi số ma trận N không âm. Nếu N > 0, dòng tiếp theo có N + 1 kích thước nguyên dương d₀ đến dₙ. Ma trận Aᵢ có dᵢ₋₁ hàng và dᵢ cột. N và mỗi kích thước đều nhỏ hơn 2³¹.

## Output

Dòng đầu in số phép nhân nhỏ nhất. Dòng sau in biểu thức tối ưu, ưu tiên điểm chia nhỏ nhất khi hòa. Chuỗi rỗng cho 0 và EMPTY. Kích thước không dương cho INVALID.

## Giải thuật

Gọi F(i,j) là chi phí nhỏ nhất của tích Aᵢ đến Aⱼ, đánh số từ 1. Một ma trận đứng riêng có chi phí 0. Thử từng điểm chia k từ i đến j − 1. Chi phí là F(i,k) + F(k+1,j) + dᵢ₋₁ × dₖ × dⱼ. Hai tích con phải tối ưu vì thay cách đặt ngoặc bên trong không đổi kích thước kết quả. Tính từ đoạn ngắn đến dài và lưu k để dựng lại biểu thức. Tổng chi phí nhỏ hơn 2¹²⁴ nên năm nhóm chín chữ số thập phân đủ để tính chính xác.

## Độ phức tạp

Thời gian O(N³), bộ nhớ O(N²) cho hai bảng và O(N) cho ngăn xếp khi in.

## Ví dụ

Input

~~~text
3
10 30 5 60
~~~

Output

~~~text
4500
((A1*A2)*A3)
~~~

Nhân A1 với A2 tốn 1.500 phép nhân. Nhân kết quả kích thước 10 × 5 với A3 tốn thêm 3.000 phép nhân.

## Test biên

Dấu / phân cách các dòng.

- `0` → `0 / EMPTY`
- `1 / 2 3` → `0 / A1`
- `2 / 10000000 10000000 10000000` → `1000000000000000000000 / (A1*A2)`
- `3 / 2 2 2 2` → `16 / (A1*(A2*A3))`
- `1 / 0 3` → `INVALID`
