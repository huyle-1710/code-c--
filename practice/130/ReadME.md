# Đọc chuỗi theo hình zigzag trên k hàng

[Đề gốc – String/20](https://www.techiedelight.com/print-string-in-zig-zag-form-k-rows/)

Xếp các ký tự lần lượt từ hàng trên cùng xuống hàng cuối rồi đi ngược lên, lặp lại cho đến hết chuỗi. Đọc từng hàng từ trái sang phải, theo thứ tự từ trên xuống.

## Input

Dòng đầu là chuỗi ASCII, giữ nguyên khoảng trắng. Dòng thứ hai là số nguyên dương k trong phạm vi 64 bit có dấu.

## Output

In các hàng nối liền trên một dòng, không chèn dấu phân cách. In INVALID nếu k bị thiếu hoặc không hợp lệ.

## Giải thuật

Nếu k bằng 1 hoặc không nhỏ hơn độ dài chuỗi, in nguyên chuỗi. Các trường hợp khác có chu kỳ p = 2(k − 1). Đánh số hàng từ 0. Trong một chu kỳ bắt đầu tại b, hàng r nhận ký tự b + r ở lượt xuống. Với hàng giữa, lượt lên còn có ký tự b + p − r. Duyệt lần lượt từng hàng và từng chu kỳ, chỉ in các chỉ số nằm trong chuỗi. Hai hàng biên chỉ xuất hiện một lần mỗi chu kỳ.

## Độ phức tạp

Với n ký tự, mỗi ký tự được in đúng một lần. Từng hàng có tối đa một lần kiểm tra chu kỳ cuối bị thiếu. Thời gian O(n + 1), bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
THISPROBLEMISAWESOME
4
~~~

Output

~~~text
TOSMHRBIAOEIPLMWSSEE
~~~

Bốn hàng lần lượt là TOSM, HRBIAOE, IPLMWS, SEE khi đọc theo chu kỳ 6.

## Test biên

Dấu / phân cách hai dòng đầu vào. “Rỗng” biểu thị một dòng trống.

- `Rỗng / 3` → `Rỗng`
- `abc / 1` → `abc`
- `abc / 5` → `abc`
- `ABCDE / 2` → `ACEBD`
- `ABC / 0` → `INVALID`
