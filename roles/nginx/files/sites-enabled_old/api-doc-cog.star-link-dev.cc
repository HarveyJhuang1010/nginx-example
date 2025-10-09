server {
    listen 80;
    listen [::]:80;
 
    root /data/api-doc-cog-zh;
    index index.html;
    include /etc/nginx/conf.d/global_error;
    server_name api-doc-cog.star-link-dev.cc;
 
    access_log /var/log/nginx/api-doc-cog.star-link-dev.log;
    error_log /var/log/nginx/api-doc-cog.star-link-dev-error.log;
 
 
        location / {
            try_files $uri $uri/ /index.html;
        }
 
}
