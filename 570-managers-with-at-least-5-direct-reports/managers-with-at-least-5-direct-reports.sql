# Write your MySQL query statement below
SELECT
c.name
FROM Employee o
JOIN Employee c ON o.managerId=c.id
GROUP BY c.id,c.name
HAVING COUNT(o.id)>=5