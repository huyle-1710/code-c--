# Chuỗi con dài nhất không có ký tự lặp

[Đề gốc – String/27](https://www.techiedelight.com/find-longest-substring-given-string-containing-distinct-characters/)

Tìm đoạn liên tiếp dài nhất trong đó mỗi ký tự chỉ xuất hiện một lần.

## Input

Một dòng chứa chuỗi ASCII, tính cả khoảng trắng.

## Output

In đoạn tìm được. Nếu nhiều đoạn cùng dài nhất, chọn đoạn xuất hiện đầu tiên. Chuỗi rỗng cho một dòng trống.

## Giải thuật

Duyệt từ trái sang phải. Với mỗi ký tự c, lưu vị trí ngay sau lần xuất hiện gần nhất của c. Khi gặp lại c, dịch đầu trái của cửa sổ tới vị trí đã lưu nếu vị trí đó nằm bên phải đầu trái hiện tại. Như vậy cửa sổ loại bỏ lần lặp của c mà không đưa các ký tự đã loại trước đó trở lại. Đây là đoạn hợp lệ dài nhất kết thúc tại ký tự đang xét. Chỉ cập nhật kết quả khi độ dài tăng.

## Độ phức tạp

Thời gian O(n) với n là độ dài chuỗi. Bảng vị trí chiếm O(1) bộ nhớ phụ vì kích thước bảng chữ cái cố định.

## Ví dụ

Input

~~~text
findlongestsubstring
~~~

Output

~~~text
dlongest
~~~

Hai đoạn dlongest và ubstring đều dài 8 ký tự. Đoạn dlongest xuất hiện trước.

## Test biên

Dấu / phân cách các dòng và “Rỗng” biểu thị một dòng trống.

- `abba` → `ab`
- `aaaaaa` → `a`
- `abc` → `abc`
- `Rỗng` → `Rỗng`
