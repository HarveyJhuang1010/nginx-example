server {
    listen 80;
    listen [::]:80;

        root /data/download-page-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name app-smartwin.star-link-dev.cc app-sw777.net.star-link-dev.cc app-sw888.net.star-link-dev.cc ;

	access_log /var/log/nginx/app-smartwin.star-link-dev.cc.log;
	error_log /var/log/nginx/app-smartwin.star-link-dev.cc-error.log;


        location / {
	#if ($ip_whitelist = 1) {
        #    rewrite ^/game /index.html break;
        #    rewrite ^/agent /index.html break;
        #    rewrite ^/bank /index.html break;
        #    break;
        #}
		try_files $uri $uri/ /index.html;
        }

}
