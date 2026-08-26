/*      $Id$

        This program is free software; you can redistribute it and/or modify
        it under the terms of the GNU General Public License as published by
        the Free Software Foundation; either version 2, or (at your option)
        any later version.

        This program is distributed in the hope that it will be useful,
        but WITHOUT ANY WARRANTY; without even the implied warranty of
        MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
        GNU General Public License for more details.

        You should have received a copy of the GNU General Public License
        along with this program; if not, write to the Free Software
        Foundation, Inc., Inc., 51 Franklin Street, Fifth Floor, Boston,
        MA 02110-1301, USA.


        device.h - (c) 2017 Viktor Odintsev

 */

#ifndef INC_DEVICE_H
#define INC_DEVICE_H

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include <X11/Xlib.h>
#include <gdk/gdk.h>

typedef enum
{
    MOTH_WM_EVENT_XEVENT,
    MOTH_WM_EVENT_KEY,
    MOTH_WM_EVENT_BUTTON,
    MOTH_WM_EVENT_MOTION,
    MOTH_WM_EVENT_CROSSING
} MothWmEventType;

typedef struct
{
    MothWmEventType type;
    Window window;
    gint device;
    XEvent *xevent;
} MothWmEventMeta;

typedef struct
{
    MothWmEventMeta meta;

    Window root;
    gboolean pressed;
    guint keycode;
    guint state;
    Time time;
} MothWmEventKey;

typedef struct
{
    MothWmEventMeta meta;

    Window root;
    Window subwindow;
    gboolean pressed;
    guint button;
    guint state;
    gint x;
    gint y;
    gint x_root;
    gint y_root;
    Time time;
} MothWmEventButton;

typedef struct
{
    MothWmEventMeta meta;

    gint x;
    gint y;
    gint x_root;
    gint y_root;
    Time time;
} MothWmEventMotion;

typedef struct
{
    MothWmEventMeta meta;

    Window root;
    gboolean enter;
    gint mode;
    gint detail;
    gint x_root;
    gint y_root;
    Time time;
} MothWmEventCrossing;

typedef union
{
    MothWmEventMeta meta;
    MothWmEventKey key;
    MothWmEventButton button;
    MothWmEventMotion motion;
    MothWmEventCrossing crossing;
} MothWmEvent;

typedef struct
{
    gboolean keyboard;
    gint xi2_device;
} MothWmDevice;

typedef struct {
    MothWmDevice pointer;
    MothWmDevice keyboard;

    gboolean xi2_available;
    gint xi2_opcode;
} MothWmDevices;

MothWmEvent               *moth_wm_device_translate_event            (MothWmDevices *,
                                                                 XEvent *,
                                                                 MothWmEvent *);
void                     moth_wm_device_free_event                 (MothWmEvent *);
void                     moth_wm_device_button_update_window       (MothWmEventButton *,
                                                                 Window);
#ifdef HAVE_XI2
void                     moth_wm_device_configure_xi2_event_mask   (MothWmDevices *,
                                                                 Display *,
                                                                 Window,
                                                                 gulong);
#endif
gboolean                 moth_wm_device_grab                       (MothWmDevices *,
                                                                 MothWmDevice *,
                                                                 Display *,
                                                                 Window,
                                                                 gboolean,
                                                                 guint,
                                                                 gint,
                                                                 Window,
                                                                 Cursor,
                                                                 Time);
void                     moth_wm_device_ungrab                     (MothWmDevices *,
                                                                 MothWmDevice *,
                                                                 Display *,
                                                                 Time);
gboolean                 moth_wm_device_grab_button                (MothWmDevices *,
                                                                 Display *,
                                                                 guint,
                                                                 guint,
                                                                 Window,
                                                                 gboolean,
                                                                 guint,
                                                                 gint,
                                                                 gint,
                                                                 Window,
                                                                 Cursor);
void                     moth_wm_device_ungrab_button              (MothWmDevices *,
                                                                 Display *,
                                                                 guint,
                                                                 guint,
                                                                 Window);
gboolean                 moth_wm_device_grab_keycode               (MothWmDevices *,
                                                                 Display *,
                                                                 gint,
                                                                 guint,
                                                                 Window,
                                                                 gboolean,
                                                                 guint,
                                                                 gint,
                                                                 gint);
void                     moth_wm_device_ungrab_keycode             (MothWmDevices *,
                                                                 Display *,
                                                                 gint,
                                                                 guint,
                                                                 Window);
gboolean                 moth_wm_device_check_mask_event           (MothWmDevices *,
                                                                 Display *,
                                                                 guint,
                                                                 MothWmEvent *);
MothWmDevices             *moth_wm_devices_new                       (GdkDisplay *);

#endif /* INC_DEVICE_H */
