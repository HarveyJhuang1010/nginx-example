server {
    listen 80;
    listen [::]:80;

        root /data/tg-game-entry-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name tg-game-entry.star-link-dev.cc;

	access_log /var/log/nginx/tg-game-entry.star-link-dev.cc.log;
	error_log /var/log/nginx/tg-game-entry.star-link-dev.cc.log;


        location / {
        }

}
