# Liệt kê mọi hành trình của quân mã trên bàn cờ

[Đề gốc – Matrix/37](https://www.techiedelight.com/print-possible-knights-tours-chessboard/)

Quân mã cần đi qua mỗi ô của bàn cờ N × N đúng một lần. Mỗi nước đi thay đổi một tọa độ 2 đơn vị và tọa độ còn lại 1 đơn vị. Không bắt buộc ô cuối có thể đi về ô đầu.

## Input

Nhập N để xét mọi ô xuất phát. Nếu muốn cố định ô đầu, nhập N r c với hàng r và cột c đánh số từ 0. Khi chỉ nhập N, kết thúc dữ liệu bằng EOF.

## Output

Mỗi hành trình là một bảng N × N. Số 1 đánh dấu ô đầu, số k là ô thứ k được thăm. Các số trên một hàng cách nhau bằng một dấu cách. Hai bảng liên tiếp cách nhau bằng một dòng trống. Các hành trình khác thứ tự thăm được in riêng, kể cả khi đối xứng.

In NONE nếu không có hành trình, N không dương hoặc ô xuất phát nằm ngoài bàn.

## Giải thuật

Dùng quay lui. Ghi số thứ tự vào ô hiện tại, thử từng nước đi hợp lệ tới ô chưa thăm rồi xóa dấu khi quay về. Khi đã đánh số đủ N² ô, in bảng ngay. Mỗi nhánh chỉ đi qua các ô khác nhau và mỗi dãy nước đi xác định một nhánh duy nhất, nên thuật toán liệt kê đủ các hành trình mà không in trùng.

Mỗi bước đổi màu ô. Trên bàn có cạnh lẻ, màu của ô (0,0) có nhiều hơn màu kia một ô. Muốn đi hết bàn, quân mã phải bắt đầu ở màu này, nên có thể bỏ qua các ô có r và c khác tính chẵn lẻ.

## Độ phức tạp

Gọi S là số ô xuất phát được xét và T là số hành trình tìm được. Với tối đa 8 lựa chọn mỗi bước, thời gian có chặn trên O(S · 8^(N²) + T · N²) khi tính mỗi lần in một số là một thao tác. Bộ nhớ O(N²) cho bàn cờ và ngăn xếp đệ quy. Số nghiệm có thể rất lớn, nên dùng bàn nhỏ để thử.

## Ví dụ

Input

~~~text
1 0 0
~~~

Output

~~~text
1
~~~

Quân mã đã thăm đủ bàn cờ ngay khi đặt vào ô đầu.

Với đầu vào `5 0 0`, chương trình in 304 bảng. Bảng đầu tiên là

~~~text
1 18 5 10 3
6 11 2 19 14
17 22 13 4 9
12 7 24 15 20
23 16 21 8 25
~~~

## Test biên

- `0` → `NONE`
- `1` → `1`
- `2 0 0` → `NONE`
- `3` → `NONE`
- `4` → `NONE`
- `5 0 1` → `NONE`
- `5 -1 0` → `NONE`
