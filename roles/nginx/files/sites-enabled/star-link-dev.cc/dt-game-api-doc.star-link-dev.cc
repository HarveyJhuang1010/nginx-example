server {
    listen 80;
    listen [::]:80;

        root /data/core-Dev-DT-WalletDocs;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name dt-game-api-doc.star-link-dev.cc;

	access_log /var/log/nginx/dt-game-api-doc.star-link-dev.cc.log;
	error_log /var/log/nginx/dt-game-api-doc.star-link-dev.cc-error.log;


        location / {
        }

}
