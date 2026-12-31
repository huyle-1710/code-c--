# Kiểm tra khả năng xoay vòng thành chuỗi đối xứng

[Đề gốc – String/1](https://www.techiedelight.com/check-given-string-rotated-palindrome-not/)

Xác định xem có thể chuyển một tiền tố ra cuối chuỗi để thu được chuỗi đọc xuôi và ngược giống nhau hay không. Cho phép giữ nguyên chuỗi.

## Input

Nhập một dòng ký tự ASCII, có thể rỗng. Phân biệt chữ hoa, chữ thường và giữ nguyên khoảng trắng.

## Output

In YES nếu tồn tại phép xoay phù hợp, ngược lại in NO. Quy ước chuỗi rỗng đối xứng.

## Giải thuật

Gọi R(k, s) là phép xoay trái k bước và t là chuỗi đảo của s. Đảo R(k, s) cho R(−k, t). Do đó R(k, s) đối xứng khi và chỉ khi R(2k, s) = t.

Dùng KMP tìm t trong 2n − 1 ký tự đầu của s nối với chính nó. Một lần khớp tại vị trí d tính từ 0 nghĩa là R(d, s) = t. Nếu n lẻ, luôn chọn được k bằng cách chia d hoặc d + n cho 2, tùy số nào chẵn. Nếu n chẵn, d phải chẵn. Khi gặp d không phù hợp, dùng bảng tiền tố để tiếp tục xét cả những lần khớp chồng nhau.

## Độ phức tạp

Với n ký tự, thời gian O(n) và bộ nhớ O(n) cho chuỗi đảo và bảng tiền tố.

## Ví dụ

Input

~~~text
CBAABCD
~~~

Output

~~~text
YES
~~~

Chuyển hai ký tự đầu CB ra cuối được AABCDCB, chưa đối xứng. Chuyển ba ký tự đầu CBA ra cuối được ABCDCBA, là chuỗi đối xứng.

## Test biên

- `a` → `YES`
- `ab` → `NO`
- `abba` → `YES`
- `BAABCC` → `YES`
- `abab` → `NO`
- Dòng rỗng → YES.
