# Write your MySQL query statement below
SELECT 
o.student_id,
o.student_name,
sub.subject_name,
COALESCE(COUNT(c.student_id),0) AS attended_exams
FROM Students o
CROSS JOIN Subjects sub
LEFT JOIN Examinations c ON o.student_id=c.student_id AND sub.subject_name=c.subject_name
GROUP BY o.student_id,o.student_name,sub.subject_name
ORDER BY o.student_id,sub.subject_name;