// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef CHROME_BROWSER_UI_VIEWS_ALMOTASAFIH_NATIVE_FRAME_MATERIALS_H_
#define CHROME_BROWSER_UI_VIEWS_ALMOTASAFIH_NATIVE_FRAME_MATERIALS_H_

class BrowserView;
class BrowserWindowInterface;

namespace views {
class View;
}  // namespace views

namespace almotasafih {

bool ShouldUseNativeFrameMaterials(const BrowserView* browser_view);
bool ShouldUseNativeFrameMaterials(const BrowserWindowInterface* browser);
bool ShouldUseNativeFrameMaterials(const views::View* view);

// Whether the platform implements the material for |browser_view|.
bool PlatformSupportsNativeFrameMaterials(const BrowserView& browser_view);

}  // namespace almotasafih

#endif  // CHROME_BROWSER_UI_VIEWS_ALMOTASAFIH_NATIVE_FRAME_MATERIALS_H_
