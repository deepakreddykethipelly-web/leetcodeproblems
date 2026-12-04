# Write your MySQL query statement below
SELECT 
query_name,
COALESCE(ROUND(AVG(rating/position),2),0) AS quality,
COALESCE(ROUND(AVG(rating<3)*100,2),0) AS poor_query_percentage
FROM Queries
WHERE query_name IS NOT NULL
GROUP BY query_name 
