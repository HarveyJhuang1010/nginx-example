server {
    listen 80;
    listen [::]:80;

        root /data/download-page-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name app-gxy88888.star-link-dev.cc app-gxy66666.star-link-dev.cc app-gxy99999.star-link-dev.cc;

	access_log /var/log/nginx/app-gxy88888.star-link-dev.cc.log;
	error_log /var/log/nginx/app-gxy88888.star-link-dev.cc-error.log;


        location / {
		try_files $uri $uri/ /index.html;
        }

}
