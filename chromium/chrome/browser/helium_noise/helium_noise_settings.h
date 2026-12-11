// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef CHROME_BROWSER_ALMOTASAFIH_NOISE_ALMOTASAFIH_NOISE_SETTINGS_H_
#define CHROME_BROWSER_ALMOTASAFIH_NOISE_ALMOTASAFIH_NOISE_SETTINGS_H_

class GURL;

namespace content {
class BrowserContext;
}

namespace almotasafih_noise {

enum class AlmotasafihNoiseState {
  kUnavailable,
  kGloballyDisabled,
  kDisabledForSite,
  kEnabled,
};

AlmotasafihNoiseState GetAlmotasafihNoiseState(
    content::BrowserContext* browser_context,
    const GURL& url);

bool IsAlmotasafihNoiseEnabled(content::BrowserContext* browser_context,
                          const GURL& url);

bool CanSetAlmotasafihNoiseForOrigin(const GURL& url);

void SetAlmotasafihNoiseEnabledForOrigin(content::BrowserContext* browser_context,
                                    const GURL& url,
                                    bool enabled);

}  // namespace almotasafih_noise

#endif  // CHROME_BROWSER_ALMOTASAFIH_NOISE_ALMOTASAFIH_NOISE_SETTINGS_H_
