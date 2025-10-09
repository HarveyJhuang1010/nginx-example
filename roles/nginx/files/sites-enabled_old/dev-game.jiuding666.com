server {
    listen 80;
    listen [::]:80;

        root /data/game-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-game.jiuding666.com;

	access_log /var/log/nginx/dev-game.jiuding666.com.log;
	error_log /var/log/nginx/dev-game.jiuding666.com.log;


        location / {
        }

}
