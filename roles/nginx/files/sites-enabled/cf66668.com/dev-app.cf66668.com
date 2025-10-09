server {
    listen 80;
    listen [::]:80;

        root /data/download-page-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-app.cf66668.com;

	access_log /var/log/nginx/dev-app.cf66668.com.log;
	error_log /var/log/nginx/dev-app.cf66668.com-error.log;


        location / {
		try_files $uri $uri/ /index.html;
        }

}
