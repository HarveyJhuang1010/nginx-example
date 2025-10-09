server {
    listen 80;
    listen [::]:80;

        root /data/dt-wallet-partner-doc-zh;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dt-wallet-partner-doc-zh.star-link-dev.cc;

	access_log /var/log/nginx/dt-wallet-partner-doc-zh.star-link-dev.cc.log;
	error_log /var/log/nginx/dt-wallet-partner-doc-zh.star-link-dev.cc-error.log;


        location / {
        }

}
