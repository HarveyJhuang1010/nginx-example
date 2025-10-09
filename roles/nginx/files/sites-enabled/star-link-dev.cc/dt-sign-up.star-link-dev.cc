server {
    listen 80;
    listen [::]:80;

    root /data/dt-selfregi-ui;
    index index.html;
    include /etc/nginx/conf.d/global_error;

    server_name dt-sign-up.star-link-dev.cc ~^(r|f)\d+\.star-link-dev\.cc$;

    access_log /var/log/nginx/dt-sign-up.star-link-dev.cc.log;
    error_log /var/log/nginx/dt-sign-up.star-link-dev.cc.log;

    location / {
    }
}

