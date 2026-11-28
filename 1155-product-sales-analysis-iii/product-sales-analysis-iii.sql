-- Write your PostgreSQL query statement below
select s.product_id as product_id , s.year as first_year , 
s.quantity as quantity , s.price as price
from Sales s 
where s.year = (select min(year) from Sales p where s.product_id = p.product_id);