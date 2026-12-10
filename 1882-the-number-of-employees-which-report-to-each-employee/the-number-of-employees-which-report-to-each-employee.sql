# Write your MySQL query statement below
SELECT 
m.employee_id,
m.name,
COUNT(e.reports_to) AS reports_count,
ROUND(AVG(e.age)) AS average_age
FROM Employees m
JOIN Employees e ON m.employee_id=e.reports_to
GROUP BY m.name,m.employee_id
ORDER BY m.employee_id