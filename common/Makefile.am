AM_CPPFLAGS = \
	-I$(top_srcdir)

noinst_LTLIBRARIES = \
	libmoth_wm-common.la

libmoth_wm_common_la_SOURCES = \
	moth_wm-common.c \
	moth_wm-common.h

libmoth_wm_common_la_CFLAGS = \
	$(GTK_CFLAGS) \
	$(LIBXFCONF_CFLAGS) \
	$(PLATFORM_CFLAGS)

libmoth_wm_common_la_LIBADD = \
	$(GTK_LIBS) \
	$(LIBXFCONF_LIBS)

libmoth_wm_common_la_LDFLAGS = \
	-no-undefined \
	$(PLATFORM_LDFLAGS)
