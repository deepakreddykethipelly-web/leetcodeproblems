# Write your MySQL query statement below
SELECT
o.machine_id,
ROUND(AVG(c.timestamp-o.timestamp),3) AS processing_time
FROM Activity c
JOIN Activity o ON o.machine_id=c.machine_id AND o.process_id=c.process_id
WHERE c.activity_type='end' AND o.activity_type='start'
GROUP BY o.machine_id;