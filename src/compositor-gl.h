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
        Foundation, Inc., Inc., 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA

        moth-wm - (c) 2002-2011 Olivier Fourdan

        OpenGL rendering backend for the compositor.

 */

#ifndef INC_COMPOSITOR_GL_H
#define INC_COMPOSITOR_GL_H

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#ifdef HAVE_COMPOSITOR

#include "screen.h"
#include "compositor-priv.h"

#ifdef HAVE_EPOXY

/*
 * Set up the GL renderer on a screen whose GLX context is already current.
 * Returns FALSE if the driver lacks anything required, in which case the
 * caller must keep using the XRender path.
 */
gboolean         moth_wmGLScreenInit               (ScreenInfo *);
void             moth_wmGLScreenFinish             (ScreenInfo *);

/*
 * Paint the whole screen from the window textures. Returns FALSE when the
 * frame could not be painted, the caller then falls back to XRender.
 */
gboolean         moth_wmGLPaintAll                 (ScreenInfo *,
                                                 XserverRegion);

/*
 * Whether that frame was dropped for a window that could not be bound, and so
 * has to be painted again. Answering clears it.
 */
gboolean         moth_wmGLTakeRetryPaint           (ScreenInfo *);

/*
 * The repaint loop found the fence of the last frame still unsignalled and
 * gave up this turn. Counted for MOTH_WM_GL_PROFILE, which reports how many of
 * those turns each painted frame costs.
 */
void             moth_wmGLNoteFenceWait            (ScreenInfo *);

void             moth_wmGLScreenDetached           (ScreenInfo *);
void             moth_wmGLScreenReattached         (ScreenInfo *);
void             moth_wmGLScreenSizeChanged        (ScreenInfo *);
void             moth_wmGLFreeWindowData           (CWindow *);
void             moth_wmGLInvalidateWindowRegions  (CWindow *);
void             moth_wmGLTranslateWindowRegions   (CWindow *,
                                                 gint,
                                                 gint);
void             moth_wmGLSetOpaqueRects           (CWindow *,
                                                 XRectangle *,
                                                 gint);
void             moth_wmGLFreeWindowShadow         (CWindow *);
void             moth_wmGLInvalidateRootTexture    (ScreenInfo *);
gboolean         moth_wmGLRootPixmapCoversScreen   (ScreenInfo *);
gboolean         moth_wmGLDamageRootPixmap         (ScreenInfo *,
                                                 Drawable);
const gchar     *moth_wmGLGetRendererName          (ScreenInfo *);
void             moth_wmGLUpdateWindowShadow       (CWindow *,
                                                 gdouble,
                                                 gint,
                                                 gint);

#endif /* HAVE_EPOXY */

#endif /* HAVE_COMPOSITOR */

#endif /* INC_COMPOSITOR_GL_H */
