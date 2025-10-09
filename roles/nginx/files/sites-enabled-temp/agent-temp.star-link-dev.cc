server {
    listen 80;
    listen [::]:80;

        root /data/ams-ui_temp;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name agent-temp.star-link-dev.cc ;

	access_log /var/log/nginx/agent-temp.star-link-dev.cc.log;
	error_log /var/log/nginx/agent-temp.star-link-dev.cc-error.log;


        location / {
        }

}
