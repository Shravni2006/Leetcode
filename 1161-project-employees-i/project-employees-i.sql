-- Write your PostgreSQL query statement below
SELECT p.project_id, ROUND(AVG(e.experience_years * 1.0), 2) AS average_years
FROM Employee e
JOIN Project p ON e.employee_id = p.employee_id
GROUP BY p.project_id
ORDER BY p.project_id;