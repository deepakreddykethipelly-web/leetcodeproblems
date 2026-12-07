# Write your MySQL query statement below

    SELECT 
    product_id,
    year AS first_year,
    quantity,
    price 
    FROM 
    (
        SELECT
        sale_id,
        product_id,
        year ,
        quantity,
        price,
        RANK() OVER (PARTITION BY product_id ORDER BY year ASC) AS rnk
        FROM Sales
    ) AS rank_1
    WHERE rnk=1