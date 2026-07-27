# Write your MySQL query statement below
select a.id
FROM Weather a
INNER JOIN Weather b
where datediff(a.recordDate,b.recordDate) =1
AND a.temperature>b.temperature



