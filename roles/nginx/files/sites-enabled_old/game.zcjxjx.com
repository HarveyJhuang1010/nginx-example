server {
    listen 80;
    listen [::]:80;

        root /data/game-ui/;
        index index.html;
    include /etc/nginx/conf.d/global_error;
        server_name game.zcjxjx.com;

    access_log /var/log/nginx/game.zcjxjx.com-access.log;
    error_log /var/log/nginx/game.zcjxjx.com-error.log;


        location / {
        }

}
