# Tìm các từ có cùng quy luật lặp ký tự với mẫu

[Đề gốc – String/14](https://www.techiedelight.com/find-words-that-follows-given-pattern/)

Một từ khớp mẫu khi có cùng độ dài và tại mọi cặp vị trí, hai ký tự của từ giống nhau khi và chỉ khi hai ký tự tương ứng của mẫu giống nhau.

## Input

Dòng đầu là mẫu. Mỗi dòng còn lại đến hết dữ liệu là một từ. Các dòng có thể rỗng, dùng ký tự ASCII và phân biệt hoa thường.

## Output

In mỗi từ khớp trên một dòng theo thứ tự nhập, giữ cả các lần lặp. In NONE nếu không có từ khớp.

## Giải thuật

Bỏ qua từ khác độ dài. Dùng hai bảng ghi vị trí xuất hiện gần nhất của từng ký tự trong mẫu và trong từ. Đánh số từ 1, dành 0 cho ký tự mới. Tại mỗi bước, hai vị trí trước đó phải trùng nhau. Điều này bảo đảm hai ký tự cùng mới hoặc cùng lặp lại một cặp đã gặp, nên phép thay thế nhất quán theo cả hai chiều.

## Độ phức tạp

Với tổng kích thước đầu vào S kể cả dấu xuống dòng, thời gian O(S) vì bảng ký tự cố định. Bộ nhớ O(m + L) cho mẫu dài m và từ dài nhất L.

## Ví dụ

Input

~~~text
moon
leet
abcd
loot
geek
cool
for
peer
dear
seed
meet
noon
otto
mess
loss
~~~

Output

~~~text
leet
loot
geek
cool
peer
seed
meet
~~~

Trong moon, hai ký tự giữa giống nhau còn hai đầu khác nhau. Vì thế leet khớp nhưng noon không khớp.

## Test biên

Dấu / phân cách các dòng trong các ví dụ dưới đây.

- `aa / ab / xx` → `xx`
- `ab / xx` → `NONE`
- `abc` → `NONE`
- `ab / xy / xy` → `xy / xy`
