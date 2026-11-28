SELECT
    round((
        SELECT COUNT(*)::NUMERIC
        FROM Activity a
        WHERE a.event_date - (
            SELECT b.event_date
            FROM Activity b
            WHERE a.player_id = b.player_id
            ORDER BY b.event_date
            LIMIT 1
        ) = 1
    )
    /
    (SELECT COUNT(DISTINCT player_id) FROM Activity), 2)
    AS fraction;