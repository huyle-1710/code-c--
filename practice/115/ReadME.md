# Kiểm tra đường đi có khép kín hay không

[Đề gốc – String/5](https://www.techiedelight.com/check-given-set-moves-circular-not/)

Xuất phát từ gốc tọa độ, quay mặt về hướng Bắc. M tiến một đơn vị, L quay trái 90 độ và R quay phải 90 độ. Thực hiện dãy lệnh đúng một lần.

## Input

Một dòng chỉ chứa M, L và R, có thể rỗng.

## Output

In YES nếu về đúng vị trí xuất phát, bất kể hướng cuối. In NO nếu kết thúc ở vị trí khác và INVALID nếu gặp lệnh lạ.

## Giải thuật

Đánh số Bắc, Đông, Nam, Tây từ 0 đến 3. Quay phải cộng 1, quay trái cộng 3 rồi lấy phần dư khi chia cho 4. Với M, cộng vectơ đơn vị của hướng hiện tại vào tọa độ. Sau mỗi lệnh, hai tọa độ biểu diễn độ dịch chuyển tích lũy. Kiểm tra cả hai có bằng 0 khi kết thúc hay không.

## Độ phức tạp

O(n) thời gian cho n lệnh và O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
MRMRMRM
~~~

Output

~~~text
YES
~~~

Bốn bước lần lượt đi về Bắc, Đông, Nam và Tây, tạo thành một hình vuông.

## Test biên

- `Dòng rỗng` → `YES`
- `L` → `YES`
- `M` → `NO`
- `MLLM` → `YES`
- `MX` → `INVALID`
