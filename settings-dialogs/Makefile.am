bin_PROGRAMS = \
	moth-wm-settings  \
	moth-wm-tweaks-settings  \
	moth-wm-workspace-settings

moth_wm_workspace_settings_SOURCES = \
	workspace-settings.c \
	moth-wm-workspace-dialog_ui.h \
	workspace-resource.c \
	workspace-resource.h

moth_wm_workspace_settings_CFLAGS = \
	$(MOTH_WM_SETTINGS_COMMON_CFLAGS) \
	$(LIBXFCE4UTIL_CFLAGS) \
	$(LIBWNCK_CFLAGS) \
	-DWNCK_I_KNOW_THIS_IS_UNSTABLE

moth_wm_workspace_settings_LDADD = \
	$(top_builddir)/common/libmoth_wm-common.la \
	$(GTK_LIBS) \
	$(GLIB_LIBS) \
	$(DBUS_GLIB_LIBS) \
	$(LIBXFCE4UTIL_LIBS) \
	$(LIBXFCE4UI_LIBS) \
	$(LIBXFCONF_LIBS) \
	$(LIBWNCK_LIBS)

moth_wm_settings_SOURCES = \
	moth-wm-settings.c \
	moth-wm-settings.h \
	moth-wm-dialog_ui.h \
	range-debouncer.c \
	range-debouncer.h

moth_wm_settings_CFLAGS = \
	$(MOTH_WM_SETTINGS_COMMON_CFLAGS) \
	$(LIBXFCE4UTIL_CFLAGS) \
	$(LIBXFCE4KBD_PRIVATE_CFLAGS)

moth_wm_settings_LDADD = \
	$(top_builddir)/common/libmoth_wm-common.la \
	$(GTK_LIBS) \
	$(GLIB_LIBS) \
	$(DBUS_GLIB_LIBS) \
	$(LIBXFCE4UI_LIBS) \
	$(LIBXFCE4UTIL_LIBS) \
	$(LIBXFCE4KBD_PRIVATE_LIBS) \
	$(LIBXFCONF_LIBS)

moth_wm_tweaks_settings_SOURCES = \
	tweaks-settings.c \
	moth-wm-tweaks-dialog_ui.h \
	range-debouncer.c \
	range-debouncer.h

moth_wm_tweaks_settings_CFLAGS = \
	$(MOTH_WM_SETTINGS_COMMON_CFLAGS) \
	$(LIBX11_CFLAGS) \
	$(LIBXFCE4UTIL_CFLAGS)

moth_wm_tweaks_settings_LDADD = \
	$(top_builddir)/common/libmoth_wm-common.la \
	$(GTK_LIBS) \
	$(GLIB_LIBS) \
	$(DBUS_GLIB_LIBS) \
	$(LIBXFCE4UI_LIBS) \
	$(LIBXFCE4UTIL_LIBS) \
	$(LIBXFCONF_LIBS) \
	$(LIBX11_LIBS)

AM_CPPFLAGS = \
	-I$(top_srcdir) \
	$(PLATFORM_CPPFLAGS)

# Shared includes and the only runtime path needed by the settings tools.
MOTH_WM_SETTINGS_COMMON_CFLAGS = \
	$(GTK_CFLAGS) \
	$(GLIB_CFLAGS) \
	$(DBUS_GLIB_CFLAGS) \
	$(LIBXFCE4UI_CFLAGS) \
	$(LIBXFCONF_CFLAGS) \
	-DMOTH_WM_THEME_DIR=\"$(datadir)/moth-wm/themes\" \
	-DLOCALEDIR=\"$(localedir)\"

if MAINTAINER_MODE

BUILT_SOURCES = \
	moth-wm-dialog_ui.h \
	moth-wm-tweaks-dialog_ui.h \
	moth-wm-workspace-dialog_ui.h \
	workspace-resource.h \
	workspace-resource.c

moth-wm-workspace-dialog_ui.h: moth-wm-workspace-dialog.glade
	$(AM_V_GEN) $(XDT_CSOURCE) --static --strip-comments --strip-content --name=workspace_dialog_ui $< >$@

moth-wm-dialog_ui.h: moth-wm-dialog.glade
	$(AM_V_GEN) $(XDT_CSOURCE) --static --strip-comments --strip-content --name=moth_wm_dialog_ui $< >$@

moth-wm-tweaks-dialog_ui.h: moth-wm-tweaks-dialog.glade
	$(AM_V_GEN) $(XDT_CSOURCE) --static --strip-comments --strip-content --name=tweaks_dialog_ui $< >$@

workspace-resource.h:
	$(AM_V_GEN) $(GLIB_COMPILE_RESOURCES) --sourcedir=$(srcdir) $(srcdir)/workspace.gresource.xml --target=$@ --generate-header

workspace-resource.c:
	$(AM_V_GEN) $(GLIB_COMPILE_RESOURCES) --sourcedir=$(srcdir) $(srcdir)/workspace.gresource.xml --target=$@ --generate-source

endif

desktopdir = $(datadir)/applications
desktop_in_files = \
	xfce-wm-settings.desktop.in \
	xfce-wmtweaks-settings.desktop.in \
	xfce-workspaces-settings.desktop.in
desktop_DATA = $(desktop_in_files:.desktop.in=.desktop)

EXTRA_DIST = \
	$(desktop_in_files)  \
	moth-wm-workspace-dialog.glade  \
	moth-wm-tweaks-dialog.glade  \
	moth-wm-dialog.glade \
	workspace.gresource.xml \
	monitor-icon.svg

DISTCLEANFILES = \
	$(desktop_DATA)

%.desktop: %.desktop.in
	$(AM_V_GEN)$(MSGFMT) --desktop --template $< -d $(top_srcdir)/po -o $@
