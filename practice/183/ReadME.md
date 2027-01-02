# Tìm mọi đường đi tạo thành chuỗi trong ma trận ký tự

[Đề gốc – Matrix/19](https://www.techiedelight.com/find-occurrences-given-string-character-matrix/)

Tìm tất cả các cách ghép chuỗi bằng những ô kề cạnh hoặc kề góc. Được đổi hướng sau mỗi bước nhưng không được dùng lại một ô trong cùng đường đi.

## Input

Dòng đầu ghi số hàng R và số cột C. Sau R hàng gồm C ký tự ASCII không phải khoảng trắng là chuỗi cần tìm dài L, phân biệt chữ hoa và chữ thường.

## Output

Mỗi dòng in một đường đi dạng ký_tự(hàng,cột), tính từ 0, cách nhau bằng dấu cách. Sắp theo thứ tự từ điển của dãy tọa độ, so hàng trước cột. In NONE nếu không có kết quả hoặc chuỗi rỗng.

## Giải thuật

Bắt đầu từ từng ô khớp ký tự đầu tiên. Ngăn xếp lưu đường đi và vị trí láng giềng tiếp theo cần thử ở mỗi mức. Chỉ thêm ô chưa dùng khớp ký tự kế tiếp. Khi khớp đủ thì in đường đi. Khi lùi lại, bỏ đánh dấu để các nhánh khác có thể dùng ô đó. Duyệt theo hàng rồi cột ở mọi mức nên mỗi dãy hợp lệ xuất hiện đúng một lần theo thứ tự yêu cầu.

## Độ phức tạp

Với P đường tìm được và L ≥ 1, thời gian O(RC · 8^L + PL) tính theo số thao tác và tọa độ in ra. Bộ nhớ O(RC + L).

## Ví dụ

Input

~~~text
2 2
AB
CA
ABA
~~~

Output

~~~text
A(0,0) B(0,1) A(1,1)
A(1,1) B(0,1) A(0,0)
~~~

Hai ô A có thể đổi vai trò đầu và cuối. Quay lại chính ô A đầu tiên sẽ vi phạm quy tắc không lặp ô.

## Test biên

Dấu / phân cách các dòng.

- `1 3 / ABC / ABA` → `NONE`
- `1 2 / AA / A` → `A(0,0) / A(0,1)`
- `2 2 / AX / XB / AB` → `A(0,0) B(1,1)`
- `1 1 / A / AA` → `NONE`
