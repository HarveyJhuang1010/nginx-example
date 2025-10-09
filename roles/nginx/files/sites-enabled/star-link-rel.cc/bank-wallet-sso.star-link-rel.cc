server {
    listen 80;
    listen [::]:80;

        root /data/poker-login-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name bank-wallet-sso.star-link-rel.cc;

	access_log /var/log/nginx/bank-wallet-sso.star-link-rel.cc.log;
	error_log /var/log/nginx/bank-wallet-sso.star-link-rel.cc.log;


        location / {
        }

}
