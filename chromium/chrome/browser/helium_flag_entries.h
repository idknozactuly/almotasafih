// Copyright 2025 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef CHROME_BROWSER_ALMOTASAFIH_FLAG_ENTRIES_H_
#define CHROME_BROWSER_ALMOTASAFIH_FLAG_ENTRIES_H_
{kAlmotasafihFlagFormattingSentinel, "", "", flags_ui::kFlagInfrastructure,
 SINGLE_VALUE_TYPE("")},
    // core
    {almotasafih::kEnergySaverFrameRateCommandLine,
     "Maximum frame rate for Energy Saver",
     "Configures the frame rate the browser is throttled to when Energy Saver "
     "is enabled. المتصفح flag.",
     kOsDesktop, MULTI_VALUE_TYPE(almotasafih::kEnergySaverFrameRateChoices)},
    {"bookmark-open-all-confirmation", "Bookmark open-all confirmation",
     "Controls whether المتصفح asks for confirmation before opening 15 or more "
     "bookmarks at once. المتصفح flag.",
     kOsDesktop, FEATURE_VALUE_TYPE(features::kBookmarkOpenAllConfirmation)},
    {almotasafih::kChannelCommandLine, "Update channel",
     "Selects which update channel to use for update checking. المتصفح flag.",
     kOsAll, MULTI_VALUE_TYPE(almotasafih::kChannelChoices)},
    {almotasafih::kUpdateServerUrlCommandLine, "Update server URL",
     "Overrides the default URL for fetching updates. Should be used only for "
     "testing. المتصفح flag.",
     kOsDesktop, STRING_VALUE_TYPE(almotasafih::kUpdateServerUrlCommandLine, "")},
    {almotasafih::kComponentServerUrlCommandLine, "Component update server URL",
     "Overrides the default URL for fetching component updates, such as "
     "opencrlset. Should be used only for testing. المتصفح flag.",
     kOsDesktop, STRING_VALUE_TYPE(almotasafih::kComponentServerUrlCommandLine, "")},
    {almotasafih::kMiddleClickAutoscrollCommandLine, "Middle Click Autoscroll",
     "Enables autoscroll on middle click. المتصفح flag, Chromium feature.",
     kOsDesktop,
     FEATURE_VALUE_TYPE(blink::features::kAlmotasafihMiddleClickAutoscroll)},
#if BUILDFLAG(ENTERPRISE_CACHE_ENCRYPTION)
    {almotasafih::kEnableCacheEncryptionCommandLine,
     "HTTP cache encryption",
     "Encrypts the HTTP cache on disk via a key stored by the operating "
     "system. On Linux, falls back to a plain key if no secure keystore is "
     "available. Beware, toggling this feature will clear the cache. "
     "المتصفح flag, Chromium feature.",
     kOsAll,
     SINGLE_VALUE_TYPE(almotasafih::kEnableCacheEncryptionCommandLine)},
#endif
    {almotasafih::kAlmotasafihNoiseCommandLine, "المتصفح Noise",
     "المتصفح's anti-fingerprinting functionality. Adds insignificant noise to "
     "various features to deceive fingerprinting scripts. Enabled by default, "
     "must be enabled for other anti-fingerprinting features to work. المتصفح "
     "flag.",
     kOsAll, FEATURE_VALUE_TYPE(blink::features::kAlmotasafihNoise)},
    {almotasafih::kAlmotasafihNoiseCanvasCommandLine,
     "[المتصفح Noise] Canvas pixel noising",
     "Adds insignificant noise to canvas pixels during readback to deceive "
     "canvas-based fingerprinting. المتصفح flag.",
     kOsAll, FEATURE_VALUE_TYPE(blink::features::kAlmotasafihNoiseCanvas)},
    {almotasafih::kAlmotasafihNoiseAudioCommandLine,
     "[المتصفح Noise] Jitter audio context data",
     "Adds insignificant jitter to audio data to deceive AudioContext-based "
     "fingerprinting. المتصفح flag.",
     kOsAll, FEATURE_VALUE_TYPE(blink::features::kAlmotasafihNoiseAudio)},
    {almotasafih::kAlmotasafihNoiseCpuCoresCommandLine,
     "[المتصفح Noise] Randomize number of CPU cores",
     "Randomizes the number of cores returned by "
     "`navigator.hardwareConcurrency` in a reasonable range. المتصفح flag.",
     kOsAll, FEATURE_VALUE_TYPE(blink::features::kAlmotasafihNoiseCpuCores)},
    {"almotasafih-containers", "Container tabs",
     "Lets tabs be opened in containers, which keep cookies and other site "
     "data separate from each other and from regular tabs. المتصفح flag.",
     kOsDesktop, FEATURE_VALUE_TYPE(containers::features::kContainers)},
    // core/network
    {almotasafih::kDisableEchCommandLine, "Disable Encrypted Client Hello (ECH)",
     "Disables TLS Encrypted Client Hello, reducing traffic privacy when "
     "accessing websites that support ECH. Use this flag only if ECH is "
     "blocked on your network. المتصفح flag.",
     kOsAll, SINGLE_VALUE_TYPE(almotasafih::kDisableEchCommandLine)},
    {"quic-v2-only", "Use only QUIC v2 for HTTP/3",
     "Restricts HTTP/3 connections to QUIC v2 instead of default QUIC v1. This "
     "may help on networks that block QUIC v1 but do not recognize QUIC v2. It "
     "does not force QUIC on unsupported sites. Connections may fall back to "
     "TCP when the server does not support QUIC v2. المتصفح flag.",
     kOsAll, SINGLE_VALUE_TYPE_AND_VALUE(switches::kQuicVersion, "RFCv2")},
    {almotasafih::kAlmotasafihSplitClientHelloCommandLine,
     "Random TLS ClientHello splitting",
     "Splits outgoing TLS ClientHello messages across two TLS records at a "
     "random point. The split targets the visible server name, or the ECH "
     "extension when ECH is used. This can bypass some domain-based network "
     "filtering, but it does not hide DNS queries or destination IP addresses "
     "and makes TLS traffic unusual and potentially recognizable. Some "
     "middleboxes and TLS endpoints mishandle this behavior and may become "
     "inaccessible. المتصفح flag.",
     kOsAll, FEATURE_VALUE_TYPE(net::features::kAlmotasafihSplitClientHello)},
    {"no-proxy-server", "Ignore system proxy",
     "Ignores system proxy settings and always connects directly. This may "
     "prevent access to networks that require a proxy. المتصفح flag.",
     kOsAll, SINGLE_VALUE_TYPE(switches::kNoProxyServer)},
    // ui
    {almotasafih::kAlmotasafihNativeFrameMaterialsCommandLine, "Native frame materials",
     "Enables an option to apply native materials to the browser frame "
     "surfaces. May cause UI clarity issues. المتصفح flag.",
     kOsMac, FEATURE_VALUE_TYPE(features::kAlmotasafihNativeFrameMaterials)},
    {almotasafih::kAlmotasafihHidePageActionsCommandLine, "Hide all page actions",
     "Hides all page actions at the end of address bar. This includes: "
     "bookmark star, page zoom, PWA install/open, local file access, and more. "
     "Important actions and indicators will be missing. المتصفح flag.",
     kOsDesktop, FEATURE_VALUE_TYPE(features::kAlmotasafihHidePageActions)},
    {almotasafih::kAlmotasafihUnifiedTabStripCommandLine,
     "Scrollable horizontal tab strip",
     "Enables the unified tab strip, which scrolls horizontal tabs when they "
     "overflow instead of shrinking them further. Also lets you pin and unpin "
     "tabs by dragging them. المتصفح flag.",
     kOsDesktop, FEATURE_VALUE_TYPE(tabs::kTabStripUnification)},
    // platform
#if BUILDFLAG(IS_LINUX)
    {almotasafih::kMiddleClickPasteEnabledCommandLine, "Middle Click Paste",
     "Controls middle click paste functionality. المتصفح flag.", kOsLinux,
     FEATURE_VALUE_TYPE(features::kMiddleClickPasteEnabled)},
#endif
#endif  // CHROME_BROWSER_ALMOTASAFIH_FLAG_ENTRIES_H_
