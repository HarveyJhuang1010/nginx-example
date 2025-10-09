server {
    listen 80;
    listen [::]:80;

        root /data/game-mobile-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name m.star-link-dev.cc dev-m-game-cash.star-link-dev.cc;

	access_log /var/log/nginx/m.star-link-dev.cc.log;
	error_log /var/log/nginx/m.star-link-dev.cc-error.log;


        location / {
        }

}
