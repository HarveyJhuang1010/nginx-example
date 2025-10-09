server {
    listen 80;
    listen [::]:80;

        root /data/game-ui-G07/;
        index index.html;
    include /etc/nginx/conf.d/global_error;
        server_name game.zhouqiumei.com;

    access_log /var/log/nginx/game.zhouqiumei.com-access.log;
    error_log /var/log/nginx/game.zhouqiumei.com-error.log;


        location / {
        }

}
