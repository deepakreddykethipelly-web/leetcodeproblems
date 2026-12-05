# Write your MySQL query statement below
SELECT
DATE_FORMAT(T1.trans_date,'%Y-%m') AS month,
T1.country,
COUNT(T1.state) AS trans_count,
COUNT(CASE WHEN T1.state='approved' THEN 1 ELSE NULL END) AS approved_count,
SUM(T1.amount)AS trans_total_amount,
SUM(CASE WHEN T1.state='approved' THEN T1.amount ELSE 0 END) AS approved_total_amount
FROM Transactions T1
JOIN Transactions T2 ON T1.id=T2.id AND YEAR(T1.trans_date)=YEAR(T2.trans_date) AND MONTH(T1.trans_date)=MONTH(T2.trans_date)
GROUP BY month,T1.country
