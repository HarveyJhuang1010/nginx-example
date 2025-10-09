server {
    listen 80;
    listen [::]:80;

        root /data/game-mobile-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-m-game.jiuding777.com;

	access_log /var/log/nginx/dev-m-game.jiuding777.com.log;
	error_log /var/log/nginx/dev-m-game.jiuding777.com.log;


        location / {
        }

}
