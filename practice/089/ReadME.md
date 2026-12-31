# Kiểm tra cây tổng

[Đề gốc – Binary Tree/19](https://www.techiedelight.com/check-given-binary-tree-sum-tree-not/)

Mỗi nút không phải lá phải có giá trị bằng tổng của **tất cả** các nút bên dưới nó. Lá có giá trị tùy ý.

## Input

Một cây theo thứ tự gốc, trái, phải. Mỗi nút là số nguyên 32 bit có dấu, mỗi nhánh trống là #. Các phần tử cách nhau bằng khoảng trắng.

## Output

YES nếu là cây tổng, NO nếu có nút vi phạm. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Lưu các nút theo thứ tự tiền tự rồi duyệt ngược để kiểm tra con trước cha. Nhánh trống đóng góp 0, lá đóng góp giá trị của nó. Nếu một nút trong có giá trị x đã được kiểm tra, các hậu duệ của nó có tổng x nên cả cây con đóng góp 2x. Cộng hai đóng góp bằng số nguyên 64 bit rồi so với giá trị cha.

## Độ phức tạp

O(n) thời gian và O(n) bộ nhớ cho n nút.

## Ví dụ

Input

~~~text
26 10 4 # # 6 # # 3 # 3 # #
~~~

Output

~~~text
YES
~~~

Hai cây con của gốc có tổng 20 và 6.

## Test biên

- # → YES vì cây rỗng không có nút vi phạm.
- -5 # -5 # # → YES dù thiếu con trái.
- 3 1 2 # # # # → NO vì nút 1 sai dù tổng tại gốc đúng.
