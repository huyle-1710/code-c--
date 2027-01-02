# Bài toán người du lịch bằng phương pháp nhánh cận

[Đề gốc – Matrix/27](https://www.techiedelight.com/travelling-salesman-problem-using-branch-and-bound/)

Từ thành phố 0, tìm hành trình có tổng chi phí nhỏ nhất đi qua mỗi thành phố khác đúng một lần rồi quay về 0. Chi phí hai chiều có thể khác nhau.

## Input

Dòng đầu ghi số thành phố N. Tiếp theo là ma trận N × N. Mỗi ô là chi phí nguyên từ 0 đến 2147483647 hoặc -1 nếu không có đường trực tiếp. Bỏ qua đường chéo chính.

## Output

In tổng chi phí nhỏ nhất và trên dòng tiếp theo là một hành trình tối ưu, đánh số từ 0. Nếu N bằng 1, quy ước hành trình 0 0 có chi phí 0. Nếu N bằng 0 hoặc không có chu trình thì chỉ in -1.

## Giải thuật

Mỗi thành phố cần đúng một cạnh đi ra. Ban đầu cộng chi phí cạnh rẻ nhất từ mỗi thành phố để có cận dưới. Khi chọn cạnh u đến v, thay phần ước lượng của u bằng giá thật. Các cạnh chưa chọn vẫn có giá ít nhất bằng ước lượng nên có thể bỏ nhánh khi cận không nhỏ hơn lời giải tốt nhất. Thử cạnh theo chi phí tăng dần, chỉ tới thành phố chưa thăm. Sau khi đi đủ, kiểm tra cạnh về 0 và tính tổng chính xác.

## Độ phức tạp

Sắp xếp tốn O(N² log N). Với N ≥ 2, tối đa (N − 1)! thứ tự thăm và O(N) công việc mỗi trạng thái, tổng thời gian xấu nhất O(N!). Bộ nhớ O(N²) gồm ma trận, danh sách cạnh và ngăn xếp đệ quy sâu O(N).

## Ví dụ

Input

~~~text
4
0 3 9 8
7 0 2 6
5 8 0 4
1 9 7 0
~~~

Output

~~~text
10
0 1 2 3 0
~~~

Bốn cạnh có chi phí 3, 2, 4 và 1. Mỗi cạnh đều rẻ nhất ở hàng tương ứng nên hành trình đạt cận dưới.

## Test biên

Dấu / phân cách các dòng.

- `1 / 0` → `0 / 0 0`
- `2 / 0 0 / 0 0` → `0 / 0 1 0`
- `2 / 0 2 / -1 0` → `-1`
- `2 / 0 2147483647 / 2147483647 0` → `4294967294 / 0 1 0`
