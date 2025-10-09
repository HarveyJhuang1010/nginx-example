server {
    listen 80;
    listen [::]:80;

        root /data/dt-bank-selfregi-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name ars-register-ui.star-link-dev.cc;

	access_log /var/log/nginx/ars-register-ui.star-link-dev.cclog;
	error_log /var/log/nginx/ars-register-ui.star-link-dev.cc-error.log;


        location / {
        }

}
