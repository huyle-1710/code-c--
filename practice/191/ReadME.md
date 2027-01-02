# Thu thập nhiều điểm nhất trên ma trận có ô cấm

[Đề gốc – Matrix/28](https://www.techiedelight.com/collect-maximum-points-matrix-satisfying-given-constraints/)

Xuất phát tại (0, 0). Ô 1 cho một điểm, ô 0 không cho điểm, ô -1 bị cấm. Có thể đi xuống ở mọi hàng, đi sang phải ở hàng chẵn và sang trái ở hàng lẻ. Hàng đầu có chỉ số 0. Được dừng tại bất kỳ ô an toàn nào.

## Input

Dòng đầu ghi M và N. Tiếp theo là M hàng, mỗi hàng gồm N giá trị thuộc {-1, 0, 1}.

## Output

In số điểm tối đa, tính cả ô đầu. Nếu ma trận rỗng hoặc ô đầu bị cấm thì in 0.

## Giải thuật

Quét các hàng từ trên xuống, mỗi hàng theo chiều được phép đi ngang. Tại mỗi ô, lấy điểm tốt nhất từ ô trên và ô vừa xét cùng hàng rồi cộng giá trị hiện tại. Ghi -1 nếu ô bị cấm hoặc không thể đến. Mọi đường đến ô này đều đi qua một trong hai ô trước đó nên chỉ cần giữ điểm tốt nhất. Cập nhật đáp án ở mọi ô vì có thể dừng sớm.

## Độ phức tạp

Thời gian O(MN), bộ nhớ O(N).

## Ví dụ

Input

~~~text
5 5
1 1 -1 1 1
1 0 0 -1 1
1 1 1 1 -1
-1 -1 1 1 1
1 1 -1 -1 1
~~~

Output

~~~text
9
~~~

Đi sang phải, xuống, sang trái, xuống, sang phải ba lần, xuống rồi sang trái. Đường này đi qua chín ô 1 và một ô 0.

## Test biên

Dấu / phân cách các dòng.

- `1 1 / -1` → `0`
- `1 4 / 1 -1 1 1` → `1`
- `2 3 / 1 1 1 / 1 1 1` → `6`
- `0 0` → `0`
