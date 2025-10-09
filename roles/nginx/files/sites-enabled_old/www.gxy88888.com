server {
        listen 80;
        listen [::]:80;
        server_name star-link-dev.cc;
	return 301 https://www.$server_name$request_uri;
}

server {
    listen 80;
    listen [::]:80;

        root /data/game-ui-G07;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-game.gxy88888.com dev-game.gxy99999.com dev-game.gxy66666.com dev-game-cash.gxy88888.com;

	access_log /var/log/nginx/www.star-link-dev.cc.log;
	error_log /var/log/nginx/www.star-link-dev.cc-error.log;


        location / {
        }

}
