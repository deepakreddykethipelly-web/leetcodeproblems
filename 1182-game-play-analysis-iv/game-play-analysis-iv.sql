# Write your MySQL query statement below
SELECT
ROUND(COUNT(DISTINCT a.player_id)/(SELECT COUNT(DISTINCT player_id)FROM Activity),2) AS fraction
FROM Activity a
JOIN (SELECT player_id,MIN(event_date) AS first_day
FROM Activity
GROUP BY player_id) f
ON a.player_id=f.player_id
AND DATEDIFF(a.event_date,f.first_day)=1