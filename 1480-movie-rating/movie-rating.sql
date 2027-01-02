# Write your MySQL query statement below
SELECT x.name AS results
FROM (
    SELECT u.name, COUNT(*) AS cnt
    FROM Users u
    JOIN MovieRating mn
    ON u.user_id = mn.user_id
    GROUP BY u.user_id
    ORDER BY cnt DESC, u.name ASC
    LIMIT 1
) x

UNION ALL

SELECT y.title AS results
FROM (
    SELECT m.title, AVG(mn.rating) as avg_rating
    FROM Movies m
    JOIN MovieRating mn
    ON m.movie_id = mn.movie_id
    WHERE mn.created_at > '2020-01-31' AND mn.created_at < '2020-03-01'
    GROUP BY m.movie_id
    ORDER BY avg_rating DESC, m.title ASC
    LIMIT 1
) y;