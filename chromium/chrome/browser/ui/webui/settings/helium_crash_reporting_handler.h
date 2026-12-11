// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef CHROME_BROWSER_UI_WEBUI_SETTINGS_ALMOTASAFIH_CRASH_REPORTING_HANDLER_H_
#define CHROME_BROWSER_UI_WEBUI_SETTINGS_ALMOTASAFIH_CRASH_REPORTING_HANDLER_H_

#include <memory>

#include "chrome/browser/ui/webui/settings/settings_page_ui_handler.h"
#include "components/prefs/pref_member.h"

namespace settings {

class AlmotasafihCrashReportingHandler : public SettingsPageUIHandler {
 public:
  AlmotasafihCrashReportingHandler();
  AlmotasafihCrashReportingHandler(const AlmotasafihCrashReportingHandler&) = delete;
  AlmotasafihCrashReportingHandler& operator=(const AlmotasafihCrashReportingHandler&) =
      delete;
  ~AlmotasafihCrashReportingHandler() override;

  void RegisterMessages() override;
  void OnJavascriptAllowed() override;
  void OnJavascriptDisallowed() override;

 private:
  base::DictValue CreateState() const;
  void HandleGetState(const base::ListValue& args);
  void HandleSetMode(const base::ListValue& args);
  void OnPrefChanged();

  std::unique_ptr<IntegerPrefMember> pref_member_;
  std::unique_ptr<BooleanPrefMember> policy_pref_member_;
};

}  // namespace settings

#endif  // CHROME_BROWSER_UI_WEBUI_SETTINGS_ALMOTASAFIH_CRASH_REPORTING_HANDLER_H_
