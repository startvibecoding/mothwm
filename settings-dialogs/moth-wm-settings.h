/* vi:set sw=2 sts=2 ts=2 et ai: */
/*-
 * Copyright (c) 2008 Jannis Pohlmann <jannis@xfce.org>.
 *
 * This program is free software; you can redistribute it and/or modify 
 * it under the terms of the GNU General Public License as published by 
 * the Free Software Foundation; either version 2 of the License, or (at 
 * your option) any later version.
 *
 * This program is distributed in the hope that it will be useful, but 
 * WITHOUT ANY WARRANTY; without even the implied warranty of 
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU 
 * General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., Inc., 51 Franklin Street, Fifth Floor, Boston,
 * MA 02110-1301, USA.
 */

#ifndef __MOTH_WM_SETTINGS_H__
#define __MOTH_WM_SETTINGS_H__

#include <glib-object.h>

G_BEGIN_DECLS;

typedef struct _MothWmSettingsPrivate MothWmSettingsPrivate;
typedef struct _MothWmSettingsClass   MothWmSettingsClass;
typedef struct _MothWmSettings        MothWmSettings;

#define MOTH_WM_TYPE_SETTINGS            (moth_wm_settings_get_type ())
#define MOTH_WM_SETTINGS(obj)            (G_TYPE_CHECK_INSTANCE_CAST ((obj), MOTH_WM_TYPE_SETTINGS, MothWmSettings))
#define MOTH_WM_SETTINGS_CLASS(klass)    (G_TYPE_CHECK_CLASS_CAST ((klass), MOTH_WM_TYPE_SETTINGS, MothWmSettingsClass))
#define MOTH_WM_IS_SETTINGS(obj)         (G_TYPE_CHECK_INSTANCE_TYPE ((obj), MOTH_WM_TYPE_SETTINGS))
#define MOTH_WM_IS_SETTINGS_CLASS(klass) (G_TYPE_CHECK_CLASS_TYPE ((klass), MOTH_WM_TYPE_SETTINGS)
#define MOTH_WM_SETTINGS_GET_CLASS(obj)  (G_TYPE_INSTANCE_GET_CLASS ((obj), MOTH_WM_TYPE_SETTINGS, MothWmSettingsClass))

GType         moth_wm_settings_get_type (void) G_GNUC_CONST;

MothWmSettings *moth_wm_settings_new      (void) G_GNUC_MALLOC;



struct _MothWmSettingsClass
{
  GObjectClass __parent__;
};

struct _MothWmSettings
{
  GObject __parent__;

  MothWmSettingsPrivate *priv;
};

G_END_DECLS;

#endif /* !__MOTH_WM_SETTINGS_H__ */
