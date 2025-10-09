server {
    listen 80;
    listen [::]:80;

        root /data/poker-login-ui;
        index index.html;
        include /etc/nginx/conf.d/global_error;
        server_name bank-poker.star-link-rel.cc ;

        access_log /var/log/nginx/bank-poker.star-link-rel.cc.log;
        error_log /var/log/nginx/bank-poker.star-link-rel.cc-error.log;


        location / {
		sendfile off;
                add_header Access-Control-Allow-Origin '*';
                add_header Access-Control-Allow-Methods 'GET, POST, OPTIONS';
                add_header Access-Control-Allow-Headers 'Authorization, Content-Type';
        	add_header Last-Modified $date_gmt;
        	add_header Cache-Control 'private, no-store, no-cache, must-revalidate, proxy-revalidate';
        	if_modified_since off;
        	expires off;
        	etag off;
        	proxy_no_cache 1;
        	proxy_cache_bypass 1;
        }

}
