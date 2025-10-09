server {
    listen 80;
    listen [::]:80;

        root /data/game-mobile-ui-G07/;
        index index.html;
    include /etc/nginx/conf.d/global_error;
        server_name m.zhouqiumei.com;

    access_log /var/log/nginx/m.zhouqiumei.com-access.log;
    error_log /var/log/nginx/m.zhouqiumei.com-error.log;


        location / {
        }

}
