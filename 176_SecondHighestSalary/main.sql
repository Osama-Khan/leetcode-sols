SELECT (
    SELECT DISTINCT salary
    FROM Employee e
    ORDER BY e.salary DESC
    LIMIT 1
    OFFSET 1
)
AS SecondHighestSalary;
