-- Write your PostgreSQL query statement below
select t.student_id as student_id , t.student_name as student_name , t.subject_name as subject_name , coalesce(count(e.subject_name), 0) as attended_exams
from 
(select * 
from 
Students st
cross join 
Subjects sub) as t
left join 
Examinations e 
on t.student_id = e.student_id and t.subject_name = e.subject_name
group by t.student_id , t.student_name , t.subject_name
order by t.student_id , t.subject_name;
