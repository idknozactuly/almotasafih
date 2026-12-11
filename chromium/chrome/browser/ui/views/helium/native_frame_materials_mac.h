// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef CHROME_BROWSER_UI_VIEWS_ALMOTASAFIH_NATIVE_FRAME_MATERIALS_MAC_H_
#define CHROME_BROWSER_UI_VIEWS_ALMOTASAFIH_NATIVE_FRAME_MATERIALS_MAC_H_

#import <Cocoa/Cocoa.h>

#include "third_party/skia/include/core/SkColor.h"
#include "ui/color/color_provider_key.h"

namespace almotasafih {

NSView* CreateNativeFrameMaterialBackgroundView(NSRect frame);

void UpdateNativeFrameMaterialBackgroundView(
    NSView* background_view,
    ui::ColorProviderKey::ColorMode color_mode,
    SkColor theme_color);

}  // namespace almotasafih

#endif  // CHROME_BROWSER_UI_VIEWS_ALMOTASAFIH_NATIVE_FRAME_MATERIALS_MAC_H_
