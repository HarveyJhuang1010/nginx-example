server {
    listen 80;
    listen [::]:80;

        root /data/game-mobile-ui/;
        index index.html;
    include /etc/nginx/conf.d/global_error;
        server_name m.zcjxjx.com;

    access_log /var/log/nginx/m.zcjxjx.com-access.log;
    error_log /var/log/nginx/m.zcjxjx.com-error.log;


        location / {
        }

}
