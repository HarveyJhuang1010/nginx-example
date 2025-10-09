server {
    listen 80;
    listen [::]:80;

        root /data/cash-mgmt-bank-dev;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name bank-mgmt.star-link-dev.cc;

	access_log /var/log/nginx/bank-mgmt.star-link-dev.cc.log;
	error_log /var/log/nginx/bank-mgmt.star-link-dev.cc.log;


        location / {
		try_files $uri $uri/ /index.html;
        }

}
