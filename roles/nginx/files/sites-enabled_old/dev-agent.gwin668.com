server {
    listen 80;
    listen [::]:80;

        root /data/ams-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-agent.gwin668.com;

	access_log /var/log/nginx/dev-agent.gwin668.com.log;
	error_log /var/log/nginx/dev-agent.gwin668.com-error.log;


        location / {
        }

}
