# Tìm đoạn dài nhất gồm các số nguyên liên tiếp

[Đề gốc](https://www.techiedelight.com/find-largest-sub-array-formed-by-consecutive-integers/)

Nhập n ≥ 0 rồi n số nguyên. Tìm đoạn con liên tiếp dài nhất mà sau khi sắp xếp sẽ tạo thành một dãy số nguyên liên tiếp, không trùng. In độ dài rồi in đoạn theo thứ tự ban đầu trên dòng tiếp theo. Nếu hòa, chọn đoạn xuất hiện trước.

## Ý tưởng

Cố định đầu trái i và mở rộng đầu phải j. Gặp số trùng thì dừng vì mọi đoạn dài hơn cùng đầu trái vẫn chứa số trùng. Khi các số đều khác nhau, đoạn thỏa mãn khi và chỉ khi giá trị lớn nhất trừ giá trị nhỏ nhất bằng j − i. Lúc đó có đúng j − i + 1 giá trị để lấp đầy khoảng này.

Thời gian trung bình O(n²), bộ nhớ phụ O(n). Trong trường hợp băm xấu nhất, thời gian có thể lên tới O(n³).

| Dữ liệu vào | Độ dài | Đoạn |
|---|---|---|
| `5 8 3 1 2 9` | 3 | 3 1 2 |
| `3 4 4 4` | 1 | 4 |
| `0` | 0 | dòng trống |
