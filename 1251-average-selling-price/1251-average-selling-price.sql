SELECT
   P.product_id,
   ROUND(IFNULL(SUM(P.price*U.units)/SUM(U.units),0),2) AS average_price
   FROM Prices AS P
  LEFT JOIN UnitsSold AS U ON U.product_id=P.product_id
   AND U.purchase_date BETWEEN P.start_date AND P.end_date
    group by P.product_id