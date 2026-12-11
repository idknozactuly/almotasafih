// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef CHROME_BROWSER_UI_VIEWS_ALMOTASAFIH_FULLSCREEN_WINDOW_CONTROLS_MAC_H_
#define CHROME_BROWSER_UI_VIEWS_ALMOTASAFIH_FULLSCREEN_WINDOW_CONTROLS_MAC_H_

#import <Cocoa/Cocoa.h>

// Native traffic lights hosted in المتصفح's tab strip or toolbar. The system
// titlebar is restored when entering content fullscreen or leaving fullscreen.
@interface AlmotasafihFullscreenWindowControls : NSView
- (instancetype)initWithWindow:(NSWindow*)window size:(NSSize)size;
- (void)hideTitlebarButtons;
- (void)restoreTitlebarButtons;
@end

#endif  // CHROME_BROWSER_UI_VIEWS_ALMOTASAFIH_FULLSCREEN_WINDOW_CONTROLS_MAC_H_
