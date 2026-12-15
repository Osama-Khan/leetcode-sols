# Subquery version
SELECT id
FROM Weather w
where temperature > (
    SELECT temperature
    FROM Weather
    where recordDate = DATE_SUB(w.recordDate, INTERVAL 1 DAY)
);

# Join version
SELECT w1.id
FROM Weather w1
JOIN Weather w2
ON w2.recordDate = DATE_SUB(w1.recordDate, INTERVAL 1 DAY)
where w1.temperature > w2.temperature;
