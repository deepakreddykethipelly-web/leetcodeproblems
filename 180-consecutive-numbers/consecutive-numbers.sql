# Write your MySQL query statement below
SELECT
DISTINCT num AS ConsecutiveNums
FROM (
    SELECT 
    id,
    num,
    LEAD(num,1) OVER (ORDER BY id) AS next,
    LEAD(num,2) OVER (ORDER BY id) AS nextnext
    FROM Logs
)  e
WHERE num=next AND num=nextnext