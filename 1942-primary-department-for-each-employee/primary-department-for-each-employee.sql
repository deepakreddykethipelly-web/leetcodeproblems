# Write your MySQL query statement below
SELECT 
employee_id,
department_id
FROM (
    SELECT 
    employee_id,
    department_id,
    primary_flag,
    COUNT(employee_id) OVER(PARTITION BY employee_id) AS count_i
    FROM Employee
) haha
WHERE primary_flag='Y' or count_i=1