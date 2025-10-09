server {
    listen 80;
    listen [::]:80;

        root /data/ams-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-agent.kkw990.com;

	access_log /var/log/nginx/dev-agent.kkw990.com.log;
	error_log /var/log/nginx/dev-agent.kkw990.com.log;


        location / {
        }

}
