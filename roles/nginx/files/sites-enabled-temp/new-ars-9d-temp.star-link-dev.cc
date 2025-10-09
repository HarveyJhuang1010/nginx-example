server {
    listen 80;
    listen [::]:80;

        root /data/ars-mgmt-ui_temp;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name new-ars-9d-temp.star-link-dev.cc new-ars-9dokada-temp.star-link-dev.cc;

	access_log /var/log/nginx/new-ars-9d-temp.star-link-dev.cc.log;
	error_log /var/log/nginx/new-ars-9d-temp.star-link-dev.cc.log;


        location / {
        }

}
