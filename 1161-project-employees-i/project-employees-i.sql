# Write your MySQL query statement below
SELECT 
o.project_id,
COALESCE(ROUND(AVG(c.experience_years),2),0) AS average_years
FROM Project o
LEFT JOIN Employee c ON c.employee_id=o.employee_id
GROUP BY o.project_id