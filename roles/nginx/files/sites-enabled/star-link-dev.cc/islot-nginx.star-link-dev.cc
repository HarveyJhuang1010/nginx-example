server {
	listen 80;
	listen [::]:80;

        server_name islot-nginx.star-link-dev.cc;

	access_log /var/log/nginx/islot-nginx.star-link-dev.cc.log;
	error_log /var/log/nginx/islot-nginx.star-link-dev.cc-error.log;

	location /islot/ {
		proxy_ssl_name lobby-v2.isuat.net;
		proxy_ssl_server_name on;
		proxy_set_header Accept-Encoding "";
		proxy_pass https://lobby-v2.isuat.net/;
		proxy_set_header Host lobby-v2.isuat.net;
		proxy_set_header X-Forwarded-Host $host;
		proxy_set_header X-Real-IP $remote_addr;
		proxy_set_header X-Forwarded-For $remote_addr;
		proxy_set_header X-Forwarded-Proto $scheme;
		proxy_ignore_client_abort on;
	}
}
