server {
    listen 80;
    listen [::]:80;

        root /data/game-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-game.cf66688.com;

	access_log /var/log/nginx/dev-game.cf66688.com.log;
	error_log /var/log/nginx/dev-game.cf66688.com.log;


        location / {
        }

}
