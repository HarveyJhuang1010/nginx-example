server {
    listen 80;
    listen [::]:80;

        root /data/ten-ui-dev;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name ten.star-link-dev.cc;

	access_log /var/log/nginx/ten.star-link-dev.cc.log;
	error_log /var/log/nginx/ten.star-link-dev.cc-error.log;


        location / {
        }

}
