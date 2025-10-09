server {
    listen 80;
    listen [::]:80;

        root /data/ams-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name cog-agent.star-link-dev.cc;

	access_log /var/log/nginx/cog-agent.star-link-dev.cc.log;
	error_log /var/log/nginx/cog-agent.star-link-dev.cc.log;


        location / {
        }

}
