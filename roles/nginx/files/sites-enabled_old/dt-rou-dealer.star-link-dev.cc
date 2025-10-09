server {
	include /etc/nginx/conf.d/global_error;
	
	listen 80;
	listen [::]:80;

	root /data/rou-dealer-ui/www;
	index index.html;

	server_name dt-rou-dealer.star-link-dev.cc;

	access_log /var/log/nginx/dt-rou-dealer.star-link-dev.cc.log;
	error_log /var/log/nginx/dt-rou-dealer.star-link-dev.cc.log;


	location / {
		try_files $uri $uri/ /index.html;
	}
}
