# Xóa tại chỗ mọi cặp AB và ký tự C

[Đề gốc – String/18](https://www.techiedelight.com/inplace-remove-all-occurrences-ab-c-string/)

Duyệt chuỗi một lần để xóa mọi C và mọi cặp AB liền nhau, kể cả các cặp mới hình thành sau khi xóa.

## Input

Một dòng ASCII, phân biệt chữ hoa và chữ thường, giữ nguyên khoảng trắng.

## Output

In chuỗi còn lại. Nếu không còn ký tự nào, in dòng trống.

## Giải thuật

Dùng phần đầu chuỗi làm ngăn xếp. Biến used là độ dài phần đã xử lý sạch. Bỏ qua C. Nếu gặp B và ký tự cuối phần đã giữ là A, giảm used để loại A và bỏ qua B. Với mọi trường hợp khác, ghi ký tự vào vị trí used rồi tăng used. Mỗi lần ghi chỉ có thể tạo cặp mới ở cuối, nơi vừa được kiểm tra. Vị trí ghi không vượt quá vị trí đọc nên dữ liệu chưa đọc được bảo toàn. Cuối cùng thu ngắn chuỗi về used ký tự.

## Độ phức tạp

O(n) thời gian cho n ký tự và O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
CBAABCAB
~~~

Output

~~~text
BA
~~~

Bỏ hai chữ C và hai cặp AB, còn lại B và A.

## Test biên

“Rỗng” biểu thị một dòng trống.

- `Rỗng` → `Rỗng`
- `ABACB` → `Rỗng`
- `AABB` → `Rỗng`
- `ADAABCB` → `AD`
- `abC` → `ab`
