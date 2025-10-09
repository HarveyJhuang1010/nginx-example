server {
    listen 80;
    listen [::]:80;

        root /data/poker-login-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name wallet-sso-login.star-link-dev.cc;

	access_log /var/log/nginx/wallet-sso-login.star-link-dev.cc.log;
	error_log /var/log/nginx/wallet-sso-login.star-link-dev.cc-error.log;


        location / {
        }

}
