server {
    listen 80;
    listen [::]:80;

        root /data/ars-mgmt-ui;
	index index.html;
	include /etc/nginx/conf.d/global_error;
        server_name new-ars-9d.star-link-dev.cc new-ars-avia.star-link-dev.cc new-ars-9dokada.star-link-dev.cc new-ars-cgyang.star-link-dev.cc new-ars-hp.star-link-dev.cc new-ars-9dsolaire.star-link-dev.cc new-ars-9dokada.star-link-dev.cc new-ars-cgy.star-link-dev.cc new-ars-9dclark.star-link-dev.cc new-ars-gxy88888.star-link-dev.cc new-ars-velaa88.star-link-dev.cc dt-update-ars.star-link-dev.cc new-ars-9dnustar.star-link-dev.cc new-ars-9dkorea.star-link-dev.cc new-ars-9dhw.star-link-dev.cc new-ars-9dsolairenorth.star-link-dev.cc;

	access_log /var/log/nginx/new-ars-9d.star-link-dev.cc.log;
	error_log /var/log/nginx/new-ars-9d.star-link-dev.cc.log;


        location / {
        }

}
