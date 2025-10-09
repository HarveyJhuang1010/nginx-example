server {
    listen 80;
    listen [::]:80;

        root /data/ams-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name agent.star-link-dev.cc dev-agent.gxy88888.com dev-agent.gxy66666.com dev-agent.gxy99999.com mgmt.star-link-dev.cc mgmt-cog.star-link-dev.cc mgmt-x11.star-link-dev.cc agent-9dbank.star-link-dev.cc;

	access_log /var/log/nginx/agent.star-link-dev.cc.log;
	error_log /var/log/nginx/agent.star-link-dev.cc-error.log;


        location / {
        }

}
