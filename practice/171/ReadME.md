# Liệt kê mọi đường đi từ góc trên trái đến góc dưới phải

[Đề gốc – Matrix/7](https://www.techiedelight.com/find-all-paths-from-source-to-destination-in-matrix/)

Từ ô đầu tiên, mỗi bước chỉ được sang phải hoặc xuống dưới đúng một ô. Hãy liệt kê tất cả các đường đến ô cuối cùng.

## Input

Hai số nguyên không âm M và N, tiếp theo là M hàng, mỗi hàng chứa N số nguyên có dấu 64 bit.

## Output

Mỗi dòng in các giá trị trên một đường đi, kể cả hai đầu, cách nhau một dấu cách. Ưu tiên bước sang phải trước bước xuống. Hai đường khác nhau có thể cho cùng một dòng giá trị. In EMPTY nếu M hoặc N bằng 0.

## Giải thuật

Mọi đường hợp lệ đều có N − 1 bước sang phải và M − 1 bước xuống. Mã hóa hai hướng bằng 0 và 1 tương ứng. Bắt đầu với toàn bộ số 0 đứng trước số 1 rồi dùng next_permutation để sinh từng hoán vị phân biệt. Mỗi hoán vị xác định duy nhất một đường và không thể vượt biên vì tổng số bước theo từng hướng đã cố định. Với ma trận một ô, dãy bước rỗng vẫn tạo một đường.

## Độ phức tạp

Gọi P = C(M + N − 2, M − 1) là số đường đi. Thời gian kể cả đọc ma trận là O(M × N + P × (M + N)). Bộ nhớ phụ O(M + N) để lưu một dãy bước.

## Ví dụ

Input

~~~text
2 3
1 2 3
4 5 6
~~~

Output

~~~text
1 2 3 6
1 2 5 6
1 4 5 6
~~~

Bước xuống duy nhất có thể đặt ở cuối, giữa hoặc đầu dãy ba bước.

## Test biên

Dấu / phân cách các dòng.

- `2 0` → `EMPTY`
- `1 1 / 5` → `5`
- `3 1 / 3 / 1 / 8` → `3 1 8`
- `2 2 / 1 1 / 1 1` → `1 1 1 / 1 1 1`
