# Liệt kê mọi cách đặt N quân hậu

[Đề gốc – Matrix/36](https://www.techiedelight.com/print-possible-solutions-n-queens-problem/)

Đặt N quân hậu trên bàn cờ N × N sao cho không có hai quân nào cùng hàng, cùng cột hoặc cùng đường chéo. Liệt kê cả các nghiệm đối xứng.

## Input

Một số nguyên N là kích thước bàn cờ.

## Output

Mỗi nghiệm gồm N dòng, dùng Q cho quân hậu và dấu chấm cho ô trống. Ngăn cách hai nghiệm bằng một dòng trống. In NONE nếu N không dương hoặc không có nghiệm.

## Giải thuật

Đặt một hậu trên từng hàng từ trên xuống. Thử các cột từ trái sang phải. Với ô (r,c), kiểm tra cột c và hai đường chéo có chỉ số r + N − 1 − c và r + c. Chỉ đi tiếp nếu cả ba còn trống. Khi quay lui, xóa các dấu vừa đặt để thử cột khác. Mỗi cách đặt hợp lệ xác định duy nhất một dãy cột nên được in đúng một lần.

## Độ phức tạp

Với S nghiệm, thời gian chặn trên O(N · N! + S · N²) vì mỗi trạng thái thử tối đa N cột và mỗi nghiệm in N² ô. Bộ nhớ phụ O(N) gồm các mảng đánh dấu, vị trí hậu, một dòng in và ngăn xếp đệ quy.

## Ví dụ

Input

~~~text
4
~~~

Output

~~~text
.Q..
...Q
Q...
..Q.

..Q.
Q...
...Q
.Q..
~~~

Đánh số cột từ 1, hai dãy cột của các quân hậu lần lượt là (2,4,1,3) và (3,1,4,2).

## Test biên

Dấu / phân cách các dòng.

- `1` → `Q`
- `2` → `NONE`
- `3` → `NONE`
- `0` → `NONE`
