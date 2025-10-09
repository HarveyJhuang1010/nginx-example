server {
    listen 80;
    listen [::]:80;

        root /data/download-page-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name gameapp-avia1688.star-link-dev.cc;

	access_log /var/log/nginx/gameapp-avia1688.star-link-dev.cc.log;
	error_log /var/log/nginx/gameapp-avia1688.star-link-dev.cc-error.log;


        location / {
		try_files $uri $uri/ /index.html;
        }

}
