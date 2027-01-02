# Dựng cây nhị phân từ ma trận tổ tiên

[Đề gốc – Matrix/25](https://www.techiedelight.com/construct-binary-tree-ancestor-matrix/)

Dựng một cây nhị phân có các nút từ 0 đến N − 1. Ô A[i][j] bằng 1 khi và chỉ khi i là tổ tiên của j. Một nút không là tổ tiên của chính nó.

## Input

Dòng đầu ghi N, tiếp theo là N hàng gồm N chữ số nhị phân mỗi hàng, có thể cách nhau bằng khoảng trắng.

## Output

In nhãn gốc rồi N dòng theo thứ tự nhãn từ 0 đến N − 1. Mỗi dòng ghi con trái và con phải, dùng -1 cho con khuyết. Xếp con có nhãn nhỏ hơn bên trái, con duy nhất cũng ở bên trái. In INVALID nếu không thể dựng cây có gốc.

## Giải thuật

Tổng cột v là độ sâu của v vì mỗi tổ tiên đóng góp một đơn vị. Phải có đúng một gốc ở độ sâu 0. Với mỗi nút khác, tìm tổ tiên duy nhất có độ sâu ít hơn một đơn vị. Kiểm tra tập tổ tiên của nút đúng bằng tập tổ tiên của cha cộng thêm cha, rồi gắn nút vào vị trí con còn trống. Từ chối nếu một nút có hơn hai con. Vì độ sâu giảm khi đi lên, mọi chuỗi cha đều về gốc và không thể có chu trình.

## Độ phức tạp

Thời gian O(N²), bộ nhớ O(N²) gồm ma trận và O(N) cho cây cùng mảng độ sâu.

## Ví dụ

Input

~~~text
5
00000
10000
00010
00000
11110
~~~

Output

~~~text
4
-1 -1
0 -1
3 -1
-1 -1
1 2
~~~

Nút 4 có hai con 1 và 2. Nút 1 có con 0, còn nút 2 có con 3.

## Test biên

Dấu / phân cách các dòng.

- `1 / 0` → `0 / -1 -1`
- `2 / 01 / 10` → `INVALID`
- `4 / 0111 / 0000 / 0000 / 0000` → `INVALID`
- `3 / 010 / 001 / 000` → `INVALID`
