# Chuỗi con dài nhất chứa k ký tự phân biệt

[Đề gốc – String/24](https://www.techiedelight.com/find-longest-substring-containing-k-distinct-characters/)

Tìm đoạn liên tiếp dài nhất chứa đúng k loại ký tự. Nếu cả chuỗi có ít hơn k loại, trả về toàn bộ chuỗi.

## Input

Dòng đầu chứa chuỗi ASCII s, kể cả khoảng trắng. Dòng sau chứa số nguyên k.

## Output

In đoạn tìm được. Nếu hòa, chọn đoạn đầu tiên. Với k ≤ 0 hoặc s rỗng, in dòng trống.

## Giải thuật

Mở rộng cửa sổ sang phải và đếm tần suất từng ký tự. Khi có quá k loại, bỏ dần ký tự bên trái đến khi còn tối đa k loại. Đây là đoạn hợp lệ dài nhất kết thúc ở vị trí đang xét. Chỉ cập nhật khi độ dài tăng. Nếu toàn chuỗi có ít nhất k loại, mọi đoạn chứa ít hơn k loại đều mở rộng được nên đáp án dài nhất sẽ có đúng k loại.

## Độ phức tạp

Thời gian O(n) với n là độ dài s vì mỗi đầu cửa sổ chỉ tiến. Bộ nhớ phụ O(1) cho bảng đếm cố định.

## Ví dụ

Input

~~~text
abcbdbdbbdcdabd
2
~~~

Output

~~~text
bdbdbbd
~~~

Đoạn từ chỉ số 3 đến 9 chỉ chứa b và d.

## Test biên

Dấu / phân cách các dòng và “Rỗng” biểu thị một dòng trống.

- `abc / 2` → `ab`
- `aa / 5` → `aa`
- `abc / 0` → `Rỗng`
- `Rỗng / 1` → `Rỗng`
