server {
    listen 80;
    listen [::]:80;

        root /data/ars-mgmt-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name cog-new-ars-9d.star-link-dev.cc;

	access_log /var/log/nginx/cog-new-ars-9d.star-link-dev.cc.log;
	error_log /var/log/nginx/cog-new-ars-9d.star-link-dev.cc.log;


        location / {
        }

}
