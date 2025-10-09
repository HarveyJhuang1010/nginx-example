server {
    listen 80;
    listen [::]:80;

        root /data/dt-changelog-mgmt-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dt-releasenote.star-link-dev.cc;

	access_log /var/log/nginx/dt-releasenote.star-link-dev.cc.log;
	error_log /var/log/nginx/dt-releasenote.star-link-dev.cc-error.log;


        location / {
        }

}
