# Đổi số thứ tự thành tên cột Excel

[Đề gốc – String/6](https://www.techiedelight.com/convert-given-number-corresponding-excel-column-name/)

Đổi số thứ tự cột bắt đầu từ 1 thành nhãn chữ cái theo quy tắc A, B, …, Z, AA, AB, …

## Input

Một số nguyên dương viết bằng chữ số thập phân, tối đa 18446744073709551615 (giới hạn 64 bit không dấu).

## Output

In nhãn cột bằng chữ hoa. In INVALID nếu dữ liệu không hợp lệ.

## Giải thuật

Mỗi chữ có giá trị từ 1 đến 26. Với số hiện tại n, chia n − 1 cho 26. Phần dư từ 0 đến 25 xác định chữ cuối từ A đến Z, còn thương là số thứ tự của phần đứng trước. Lặp đến khi thương bằng 0 rồi đảo dãy chữ vừa thu được. Trừ 1 trước phép chia giúp các bội của 26 kết thúc bằng Z.

## Độ phức tạp

Với d là số chữ của nhãn, bước chuyển đổi dùng O(d) thời gian và O(d) bộ nhớ. Đọc và kiểm tra m chữ số đầu vào tốn O(m) thời gian và bộ nhớ.

## Ví dụ

Input

~~~text
703
~~~

Output

~~~text
AAA
~~~

Ba lần chia sau khi trừ 1 cho thương lần lượt là 27, 1 và 0. Cả ba số dư đều bằng 0.

## Test biên

- `1` → `A`
- `26` → `Z`
- `27` → `AA`
- `702` → `ZZ`
- `0` → `INVALID`
- `-1` → `INVALID`
- `18446744073709551615` → `GKGWBYLWRXTLPO`
- `18446744073709551616` → `INVALID`
