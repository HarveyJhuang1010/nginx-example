server {
    listen 80;
    listen [::]:80;

        root /data/game-mobile-ui-new;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dt-m-new.star-link-dev.cc;

	access_log /var/log/nginx/dt-m-new.star-link-dev.cc.log;
	error_log /var/log/nginx/dt-m-new.star-link-dev.cc-error.log;


        location / {
        }

}
