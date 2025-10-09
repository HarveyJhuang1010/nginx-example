server {
        listen 80;
        listen [::]:80;
        server_name star-link-dev.cc;
	return 301 https://www.$server_name$request_uri;
}

server {
    listen 80;
    listen [::]:80;

        root /data/game-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name www.star-link-dev.cc dev-game-cash.star-link-dev.cc;

	access_log /var/log/nginx/www.star-link-dev.cc.log;
	error_log /var/log/nginx/www.star-link-dev.cc-error.log;


        location / {
        }

}
