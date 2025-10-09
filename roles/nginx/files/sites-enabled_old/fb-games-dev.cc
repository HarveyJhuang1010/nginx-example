server {
    listen 80;
    listen [::]:80;

        root /data/flutter-bank-ui;
        index index.html;
        include /etc/nginx/conf.d/global_error;
        server_name fb-games-dev.cc ;

        access_log /var/log/nginx/fb-games-dev.cc.log;
        error_log /var/log/nginx/fb-games-dev.cc.log;


        location / {
        }

}
