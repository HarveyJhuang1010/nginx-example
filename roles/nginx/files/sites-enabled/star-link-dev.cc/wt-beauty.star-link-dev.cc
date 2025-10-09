server {
    listen 80;
    listen [::]:80;

        root /data/wt-beauty-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name wt-beauty.star-link-dev.cc;

	access_log /var/log/nginx/wt-beauty.star-link-dev.cc.log;
	error_log /var/log/nginx/wt-beauty.star-link-dev.cc-error.log;


        location / {
        }

}
