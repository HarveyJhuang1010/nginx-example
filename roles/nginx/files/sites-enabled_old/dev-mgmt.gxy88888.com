server {
    listen 80;
    listen [::]:80;

        root /data/ams-ui-G07/;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-mgmt.gxy88888.com dev-mgmt-g07.gxy88888.com dev-mgmt-g08.gxy88888.com;

	access_log /var/log/nginx/dev-mgmt.gxy88888.com.log;
	error_log /var/log/nginx/dev-mgmt.gxy88888.com-error.log;


        location / {
        }

}
