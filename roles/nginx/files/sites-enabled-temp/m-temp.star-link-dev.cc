server {
    listen 80;
    listen [::]:80;

        root /data/game-mobile-ui_temp;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name m-temp.star-link-dev.cc;

	access_log /var/log/nginx/m-temp.star-link-dev.cc.log;
	error_log /var/log/nginx/m-temp.star-link-dev.cc-error.log;


        location / {
        }

}
