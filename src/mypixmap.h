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


        oroborus - (c) 2001 Ken Lynch
        moth-wm    - (c) 2002-2011 Olivier Fourdan

 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include <glib.h>
#include <cairo/cairo.h>
#include "screen.h"

#ifdef HAVE_RENDER
#include <X11/extensions/Xrender.h>
#endif

#ifndef INC_MYPIXMAP_H
#define INC_MYPIXMAP_H

#define MYPIXMAP_XPIXMAP(p) (p.pixmap)

typedef struct
{
    gchar *name;
    const gchar *value;
}
moth_wmColorSymbol;

struct _moth_wmPixmap
{
    ScreenInfo *screen_info;
    Pixmap pixmap, mask;
#ifdef HAVE_RENDER
    XRenderPictFormat *pict_format;
    Picture pict;
#endif
    gint width, height;
};

gboolean                 moth_wmPixmapRenderGdkPixbuf              (moth_wmPixmap *,
                                                                 GdkPixbuf *);
gboolean                 moth_wmPixmapLoad                         (ScreenInfo *,
                                                                 moth_wmPixmap *,
                                                                 const gchar *,
                                                                 const gchar *,
                                                                 moth_wmColorSymbol *);
void                     moth_wmPixmapCreate                       (ScreenInfo *,
                                                                 moth_wmPixmap *,
                                                                 gint,
                                                                 gint);
void                     moth_wmPixmapInit                         (ScreenInfo *,
                                                                 moth_wmPixmap *);
void                     moth_wmPixmapFree                         (moth_wmPixmap *);
gboolean                 moth_wmPixmapNone                         (moth_wmPixmap *);
void                     moth_wmPixmapFillCustom                   (moth_wmPixmap *,
                                                                 moth_wmPixmap *,
                                                                 gint,
                                                                 gint,
                                                                 gint,
                                                                 gint,
                                                                 cairo_matrix_t *,
                                                                 cairo_extend_t);
void                     moth_wmPixmapFill                         (moth_wmPixmap *,
                                                                 moth_wmPixmap *,
                                                                 gint,
                                                                 gint,
                                                                 gint,
                                                                 gint,
                                                                 gboolean,
                                                                 gboolean);
void                     moth_wmPixmapDuplicate                    (moth_wmPixmap *,
                                                                 moth_wmPixmap *);
cairo_surface_t         *moth_wmPixmapCreateSurface                (moth_wmPixmap *,
                                                                 gboolean);
#endif /* INC_MYPIXMAP_H */
