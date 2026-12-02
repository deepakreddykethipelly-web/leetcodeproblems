# Write your MySQL query statement below
SELECT 
c.user_id,
ROUND(IFNULL(AVG(o.action='confirmed'),0),2) AS confirmation_rate
FROM Signups c
LEFT JOIN Confirmations o ON o.user_id=c.user_id
GROUP BY c.user_id