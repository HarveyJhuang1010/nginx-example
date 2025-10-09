server {
    listen 80;
    listen [::]:80;

        root /data/flutter-bank-ui;
        index index.html;
        include /etc/nginx/conf.d/global_error;
        server_name bank.star-link-dev.cc ;

        access_log /var/log/nginx/bank.star-link-dev.cc.log;
        error_log /var/log/nginx/bank.star-link-dev.cc-error.log;


        location / {
        }

}
