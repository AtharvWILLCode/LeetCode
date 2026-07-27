# Write your MySQL query statement below
select stud.student_id,stud.student_name,sub.subject_name , COUNT(exam.subject_name) as attended_exams
FROM Students stud
CROSS JOIN Subjects sub
LEFT JOIN Examinations exam
on stud.student_id = exam.student_id
and sub.subject_name = exam.subject_name
GROUP BY stud.student_id,stud.student_name,sub.subject_name
ORDER BY stud.student_id , sub.subject_name