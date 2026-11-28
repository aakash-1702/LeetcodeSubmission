-- Write your PostgreSQL query statement below
select d.name as Department , e.name as Employee , e.salary as Salary from Employee e left join Department d on e.departmentId = d.id 
where not exists (select 1 from Employee p where p.departmentId = e.departmentId and e.salary <  p.salary)