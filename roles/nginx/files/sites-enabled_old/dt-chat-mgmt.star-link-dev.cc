server {
    listen 80;
    listen [::]:80;

        root /data/chat-mgmt-dev;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dt-chat-mgmt.star-link-dev.cc;

	access_log /var/log/nginx/dt-chat-mgmt.star-link-dev.cc.log;
	error_log /var/log/nginx/dt-chat-mgmt.star-link-dev.cc-error.log;


        location / {
		try_files $uri $uri/ /index.html;
        }

}
