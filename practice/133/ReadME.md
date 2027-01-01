# Kiểm tra địa chỉ IPv4

[Đề gốc – String/23](https://www.techiedelight.com/validate-ip-address/)

Xác định một chuỗi có phải địa chỉ IPv4 dạng thập phân phân cách bằng dấu chấm hay không.

## Input

Một dòng chứa địa chỉ cần kiểm tra. Mỗi phần có từ 1 đến 3 chữ số ASCII, giá trị từ 0 đến 255. Theo quy ước dạng chuẩn, chỉ số 0 được phép bắt đầu bằng 0. Không chấp nhận khoảng trắng, dấu cộng hoặc dấu trừ.

## Output

In YES nếu hợp lệ, ngược lại in NO.

## Giải thuật

Đọc lần lượt đúng bốn phần, yêu cầu dấu chấm trước mỗi phần từ phần thứ hai. Với mỗi phần, tích lũy giá trị từng chữ số và dừng nếu gặp chữ số thứ tư. Loại phần rỗng, giá trị vượt 255 và cách viết có số 0 thừa. Sau phần cuối, con trỏ phải ở đúng cuối dòng để loại dấu chấm hoặc ký tự dư.

## Độ phức tạp

Đọc dòng dài n ký tự tốn O(n) thời gian và O(n) bộ nhớ. Hàm kiểm tra dùng O(1) bộ nhớ phụ và chỉ cần xét tối đa 4 phần có độ dài giới hạn.

## Ví dụ

Input

~~~text
14.8.9.28
~~~

Output

~~~text
YES
~~~

Bốn phần đều nằm trong khoảng cho phép.

## Test biên

“Rỗng” biểu thị một dòng trống.

- `Rỗng` → `NO`
- `0.0.0.0` → `YES`
- `255.255.255.255` → `YES`
- `1.2.3.256` → `NO`
- `1..2.3` → `NO`
- `01.2.3.4` → `NO`
- `1.2.3.4.` → `NO`
- `50.35.6` → `NO`
