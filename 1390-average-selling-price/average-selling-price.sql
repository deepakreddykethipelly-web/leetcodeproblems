# Write your MySQL query statement below
SELECT
c.product_id,
COALESCE(ROUND(SUM(c.price*o.units)/SUM(o.units),2),0) AS average_price
FROM Prices c
LEFT JOIN UnitsSold o ON o.product_id=c.product_id
AND o.purchase_date BETWEEN c.start_date AND c.end_date
GROUP BY c.product_id