show databases;
USE sam;
SHOW TABLES;
DESCRIBE users;
SELECT * FROM users LIMIT 10;
SELECT COUNT(*) FROM users;
SELECT username, email FROM users WHERE status = 'active';
SELECT * FROM orders WHERE order_date >= '2024-01-01' ORDER BY order
_date DESC LIMIT 5;
SELECT u.username, o.order_id, o.total_amount
FROM users u
JOIN orders o ON u.user_id = o.user_id
WHERE o.total_amount > 100
ORDER BY o.total_amount DESC;
SELECT product_name, SUM(quantity) AS total_sold
FROM order_items
GROUP BY product_name
ORDER BY total_sold DESC
LIMIT 10;
SELECT AVG(total_amount) AS average_order_value
FROM orders;