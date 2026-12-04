# Write your MySQL query statement below
SELECT
o.contest_id,
COALESCE(ROUND(((COUNT( DISTINCT c.user_id)/(SELECT COUNT(user_id)FROM Users))*100),2),0) AS percentage
FROM Register o
LEFT JOIN Users c ON c.user_id=o.user_id
GROUP BY o.contest_id
ORDER BY percentage DESC,o.contest_id ASC