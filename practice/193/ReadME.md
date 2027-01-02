# Dãy số liên tiếp dài nhất qua các ô kề cạnh

[Đề gốc – Matrix/30](https://www.techiedelight.com/find-longest-sequence-formed-adjacent-numbers-matrix/)

Ma trận vuông chứa mỗi số từ 1 đến N² đúng một lần. Tìm dãy dài nhất sao cho mỗi bước đi tới ô chung cạnh có giá trị lớn hơn đúng 1.

## Input

Dòng đầu ghi N, sau đó là N hàng, mỗi hàng có N số nguyên.

## Output

In các số trong dãy cách nhau bằng dấu cách. Nếu có nhiều đáp án, chọn dãy có số đầu nhỏ nhất. In NONE cho ma trận rỗng hoặc INVALID nếu các số không tạo thành hoán vị hợp lệ.

## Giải thuật

Lưu tọa độ của từng số rồi xét các giá trị theo thứ tự tăng dần. Hai số liên tiếp chỉ nối được khi tổng độ lệch tuyệt đối của hàng và cột bằng 1. Nếu không nối được, bắt đầu dãy mới tại số hiện tại vì mỗi giá trị chỉ xuất hiện một lần. Chỉ thay đáp án khi dãy mới dài hơn để ưu tiên số đầu nhỏ nhất.

## Độ phức tạp

Thời gian O(N²), bộ nhớ O(N²).

## Ví dụ

Input

~~~text
5
10 13 14 21 23
11 9 22 2 3
12 8 1 5 4
15 24 7 6 20
16 17 18 19 25
~~~

Output

~~~text
2 3 4 5 6 7
~~~

Từ số 2, đi sang phải, xuống, sang trái, xuống rồi sang trái. Ô 8 chỉ kề chéo với ô 7 nên không thể nối thêm.

## Test biên

Dấu / phân cách các dòng.

- `1 / 1` → `1`
- `2 / 1 2 / 3 4` → `1 2`
- `2 / 1 2 / 4 3` → `1 2 3 4`
- `2 / 1 1 / 3 4` → `INVALID`
