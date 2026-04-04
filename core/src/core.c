#include <libguile.h>
#include <gst/gst.h>
#include <stdio.h>

SCM gstreamer_example_wrapper () {
    const gchar *nano_str;
    guint major, minor, micro, nano;

    gst_init(NULL, NULL);

    gst_version(&major, &minor, &micro, &nano);

    if (nano == 1)
	nano_str = "(CVS)";
    else if (nano == 2)
	nano_str = "(Prerelease)";
    else
	nano_str = "";

    printf("This program is linked against GStreamer %d.%d.%d %s\n",
	   major, minor, micro, nano_str);

    return scm_from_int(0);
}

void
init_core ()
{
  scm_c_define_gsubr("gstreamer-example", 0, 0, 0, gstreamer_example_wrapper);
}
