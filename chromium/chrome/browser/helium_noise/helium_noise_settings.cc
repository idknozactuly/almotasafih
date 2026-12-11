// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#include "chrome/browser/almotasafih_noise/almotasafih_noise_settings.h"

#include "base/feature_list.h"
#include "chrome/browser/content_settings/host_content_settings_map_factory.h"
#include "chrome/browser/profiles/profile.h"
#include "chrome/common/pref_names.h"
#include "components/content_settings/core/browser/host_content_settings_map.h"
#include "components/content_settings/core/common/content_settings.h"
#include "components/content_settings/core/common/content_settings_types.h"
#include "components/prefs/pref_service.h"
#include "third_party/blink/public/common/features.h"
#include "url/gurl.h"
#include "url/origin.h"

namespace almotasafih_noise {

namespace {

Profile* GetProfile(content::BrowserContext* browser_context) {
  if (!browser_context) {
    return nullptr;
  }
  return Profile::FromBrowserContext(browser_context);
}

}  // namespace

AlmotasafihNoiseState GetAlmotasafihNoiseState(
    content::BrowserContext* browser_context,
    const GURL& url) {
  if (!base::FeatureList::IsEnabled(blink::features::kAlmotasafihNoise)) {
    return AlmotasafihNoiseState::kUnavailable;
  }

  Profile* profile = GetProfile(browser_context);
  if (!profile) {
    return AlmotasafihNoiseState::kUnavailable;
  }

  if (!profile->GetPrefs()->GetBoolean(prefs::kAlmotasafihNoiseEnabled)) {
    return AlmotasafihNoiseState::kGloballyDisabled;
  }

  if (!CanSetAlmotasafihNoiseForOrigin(url)) {
    return AlmotasafihNoiseState::kEnabled;
  }

  HostContentSettingsMap* settings_map =
      HostContentSettingsMapFactory::GetForProfile(profile);
  if (!settings_map) {
    return AlmotasafihNoiseState::kEnabled;
  }

  const ContentSetting noise_setting = settings_map->GetContentSetting(
      url, GURL(), ContentSettingsType::ALMOTASAFIH_NOISE);
  if (noise_setting == CONTENT_SETTING_BLOCK) {
    return AlmotasafihNoiseState::kDisabledForSite;
  }

  return AlmotasafihNoiseState::kEnabled;
}

bool IsAlmotasafihNoiseEnabled(content::BrowserContext* browser_context,
                          const GURL& url) {
  return GetAlmotasafihNoiseState(browser_context, url) ==
         AlmotasafihNoiseState::kEnabled;
}

bool CanSetAlmotasafihNoiseForOrigin(const GURL& url) {
  return url.is_valid() && url.SchemeIsHTTPOrHTTPS() &&
         !url::Origin::Create(url).opaque();
}

void SetAlmotasafihNoiseEnabledForOrigin(content::BrowserContext* browser_context,
                                    const GURL& url,
                                    bool enabled) {
  Profile* profile = GetProfile(browser_context);
  if (!profile || !CanSetAlmotasafihNoiseForOrigin(url)) {
    return;
  }

  HostContentSettingsMap* settings_map =
      HostContentSettingsMapFactory::GetForProfile(profile);
  if (!settings_map) {
    return;
  }

  if (!enabled) {
    settings_map->SetNarrowestContentSetting(
        url, GURL(), ContentSettingsType::ALMOTASAFIH_NOISE,
        CONTENT_SETTING_BLOCK);
    return;
  }

  settings_map->SetNarrowestContentSetting(
      url, GURL(), ContentSettingsType::ALMOTASAFIH_NOISE,
      CONTENT_SETTING_DEFAULT);

  // If a broader exception still applies, override it for this origin only.
  const ContentSetting noise_setting = settings_map->GetContentSetting(
      url, GURL(), ContentSettingsType::ALMOTASAFIH_NOISE);
  if (noise_setting == CONTENT_SETTING_BLOCK) {
    settings_map->SetNarrowestContentSetting(
        url, GURL(), ContentSettingsType::ALMOTASAFIH_NOISE,
        CONTENT_SETTING_ALLOW);
  }
}

}  // namespace almotasafih_noise
