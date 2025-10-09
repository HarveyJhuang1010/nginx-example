server {
    listen 80;
    listen [::]:80;

        root /data/bac-dealer-recognition-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dt-bac-dealer.star-link-dev.cc;

	access_log /var/log/nginx/dt-cash.star-link-dev.cc.log;
	error_log /var/log/nginx/dt-cash.star-link-dev.cc-error.log;


        location / {
        }

}
