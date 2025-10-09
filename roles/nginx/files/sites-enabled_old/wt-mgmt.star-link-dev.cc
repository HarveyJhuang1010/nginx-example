server {
    listen 80;
    listen [::]:80;

        root /data/wt-mgmt-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name wt-mgmt.star-link-dev.cc wt-mgmt-c01.star-link-dev.cc wt-mgmt-c02.star-link-dev.cc wt-mgmt-g01.star-link-dev.cc wt-mgmt-x01.star-link-dev.cc;

	access_log /var/log/nginx/wt-mgmt.star-link-dev.cc.log;
	error_log /var/log/nginx/wt-mgmt.star-link-dev.cc-error.log;


        location / {
        }

}
