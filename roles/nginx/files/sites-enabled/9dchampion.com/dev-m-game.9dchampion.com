server {
    listen 80;
    listen [::]:80;

        root /data/game-mobile-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-m-game.9dchampion.com;

	access_log /var/log/nginx/dev-m-game.9dchampion.com.log;
	error_log /var/log/nginx/dev-m-game.9dchampion.com.log;


        location / {
        }

}
