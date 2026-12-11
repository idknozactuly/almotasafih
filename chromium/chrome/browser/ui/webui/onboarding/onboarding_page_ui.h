// Copyright 2025 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef CHROME_BROWSER_UI_WEBUI_ONBOARDING_ONBOARDING_PAGE_UI_H_
#define CHROME_BROWSER_UI_WEBUI_ONBOARDING_ONBOARDING_PAGE_UI_H_

#include "chrome/common/webui_url_constants.h"
#include "content/public/browser/web_ui_controller.h"
#include "content/public/browser/webui_config.h"

class AlmotasafihOnboardingPage;

class AlmotasafihOnboardingPageConfig
    : public content::DefaultWebUIConfig<AlmotasafihOnboardingPage> {
 public:
  AlmotasafihOnboardingPageConfig()
      : DefaultWebUIConfig(content::kChromeUIScheme, chrome::kAlmotasafihSetupHost) {
  }
};

class AlmotasafihOnboardingPage : public content::WebUIController {
 public:
  explicit AlmotasafihOnboardingPage(content::WebUI* web_ui);

  AlmotasafihOnboardingPage(const AlmotasafihOnboardingPage&) = delete;
  AlmotasafihOnboardingPage& operator=(const AlmotasafihOnboardingPage&) = delete;
  ~AlmotasafihOnboardingPage() override;
};

#endif  // CHROME_BROWSER_UI_WEBUI_ONBOARDING_ONBOARDING_PAGE_UI_H_
