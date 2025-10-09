server {
    listen 80;
    listen [::]:80;

        root /data/game-mgmt-dev;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dt-game-mgmt.star-link-dev.cc HB8801-game-mgmt.star-link-dev.cc HB8802-game-mgmt.star-link-dev.cc HB8803-game-mgmt.star-link-dev.cc HB8804-game-mgmt.star-link-dev.cc HB8805-game-mgmt.star-link-dev.cc HB8806-game-mgmt.star-link-dev.cc;

	access_log /var/log/nginx/dt-game-mgmt.star-link-dev.cc.log;
	error_log /var/log/nginx/dt-game-mgmt.star-link-dev.cc-error.log;


        location / {
		try_files $uri $uri/ /index.html;
        }

}
