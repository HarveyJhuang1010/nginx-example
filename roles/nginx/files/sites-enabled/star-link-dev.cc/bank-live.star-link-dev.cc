server {
    listen 80;
    listen [::]:80;

        root /data/flutter-bank-live-ui;
        index index.html;
        include /etc/nginx/conf.d/global_error;
        server_name bank-live.star-link-dev.cc ;

        access_log /var/log/nginx/bank-live.star-link-dev.cc.log;
        error_log /var/log/nginx/bank-live.star-link-dev.cc-error.log;


        location / {
		sendfile off;
		add_header Cross-Origin-Embedder-Policy credentialless;
		add_header Cross-Origin-Opener-Policy same-origin;
        	add_header Last-Modified $date_gmt;
        	add_header Cache-Control 'private, no-store, no-cache, must-revalidate, proxy-revalidate';
        	if_modified_since off;
        	expires off;
        	etag off;
        	proxy_no_cache 1;
        	proxy_cache_bypass 1;
        }

}
