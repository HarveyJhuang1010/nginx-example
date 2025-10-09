server {
    listen 80;
    listen [::]:80;

        root /data/wt-cage-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name wt-cage.star-link-dev.cc;

	access_log /var/log/nginx/wt-cage.star-link-dev.cc.log;
	error_log /var/log/nginx/wt-cage.star-link-dev.cc-error.log;


        location / {
        }

}
