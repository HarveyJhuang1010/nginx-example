server {
    listen 80;
    listen [::]:80;

        root /data/ams-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dev-agent.9dchampion.com;

	access_log /var/log/nginx/dev-agent.9dchampion.com.log;
	error_log /var/log/nginx/dev-agent.9dchampion.com-error.log;


        location / {
        }

}
