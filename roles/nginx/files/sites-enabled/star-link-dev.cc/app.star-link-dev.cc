server {
    listen 80;
    listen [::]:80;

        root /data/download-page-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name app.star-link-dev.cc app-cog.star-link-dev.cc app-x.star-link-dev.cc app-cog-666.star-link-dev.cc app-cog-999.star-link-dev.cc app-velaa.star-link-dev.cc app-jiuding888.star-link-dev.cc app-jiuding123.star-link-dev.cc app-jiuding666.star-link-dev.cc app-jiuding123.star-link-dev.cc app-jiuding777.star-link-dev.cc app-jiuding777.star-link-dev.cc app-jiuding88.star-link-dev.cc app-jiuding999.star-link-dev.cc app-jiuding99.star-link-dev.cc .star-link-dev.cc;

	access_log /var/log/nginx/app.star-link-dev.cc.log;
	error_log /var/log/nginx/app.star-link-dev.cc-error.log;


        location / {
		try_files $uri $uri/ /index.html;
        }

}
