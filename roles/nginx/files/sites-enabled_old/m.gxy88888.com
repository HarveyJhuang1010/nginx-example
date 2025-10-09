server {
    listen 80;
    listen [::]:80;

        root /data/game-mobile-ui-G07;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-m-game.gxy88888.com dev-m-game.gxy66666.com dev-m-game.gxy99999.com dev-m-game-cash.gxy88888.com;

	access_log /var/log/nginx/m.star-link-dev.cc.log;
	error_log /var/log/nginx/m.star-link-dev.cc-error.log;


        location / {
        }

}
