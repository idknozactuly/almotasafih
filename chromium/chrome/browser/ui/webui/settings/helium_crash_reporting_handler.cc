// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#include "chrome/browser/ui/webui/settings/almotasafih_crash_reporting_handler.h"

#include "base/functional/bind.h"
#include "base/values.h"
#include "chrome/browser/browser_process.h"
#include "chrome/browser/crash_upload_list/almotasafih_crash_reporting.h"
#include "chrome/common/pref_names.h"
#include "components/metrics/metrics_pref_names.h"
#include "content/public/browser/web_ui.h"

namespace settings {

AlmotasafihCrashReportingHandler::AlmotasafihCrashReportingHandler() = default;
AlmotasafihCrashReportingHandler::~AlmotasafihCrashReportingHandler() = default;

void AlmotasafihCrashReportingHandler::RegisterMessages() {
  web_ui()->RegisterMessageCallback(
      "getAlmotasafihCrashReporting",
      base::BindRepeating(&AlmotasafihCrashReportingHandler::HandleGetState,
                          base::Unretained(this)));
  web_ui()->RegisterMessageCallback(
      "setAlmotasafihCrashReportingMode",
      base::BindRepeating(&AlmotasafihCrashReportingHandler::HandleSetMode,
                          base::Unretained(this)));
}

void AlmotasafihCrashReportingHandler::OnJavascriptAllowed() {
  pref_member_ = std::make_unique<IntegerPrefMember>();
  pref_member_->Init(
      prefs::kAlmotasafihCrashReportingMode, g_browser_process->local_state(),
      base::BindRepeating(&AlmotasafihCrashReportingHandler::OnPrefChanged,
                          base::Unretained(this)));
  policy_pref_member_ = std::make_unique<BooleanPrefMember>();
  policy_pref_member_->Init(
      metrics::prefs::kMetricsReportingEnabled,
      g_browser_process->local_state(),
      base::BindRepeating(&AlmotasafihCrashReportingHandler::OnPrefChanged,
                          base::Unretained(this)));
}

void AlmotasafihCrashReportingHandler::OnJavascriptDisallowed() {
  policy_pref_member_.reset();
  pref_member_.reset();
}

base::DictValue AlmotasafihCrashReportingHandler::CreateState() const {
  CHECK(pref_member_);
  const bool managed = almotasafih::UploadsDisabledByPolicy();
  const almotasafih::CrashReportingMode mode =
      managed ? almotasafih::CrashReportingMode::kDisabled
              : almotasafih::GetCrashReportingMode();

  return base::DictValue()
      .Set("mode", static_cast<int>(mode))
      .Set("managed", managed);
}

void AlmotasafihCrashReportingHandler::HandleGetState(const base::ListValue& args) {
  AllowJavascript();
  CHECK_EQ(args.size(), 1u);
  ResolveJavascriptCallback(args[0], CreateState());
}

void AlmotasafihCrashReportingHandler::HandleSetMode(const base::ListValue& args) {
  CHECK_EQ(args.size(), 1u);

  const int mode = args[0].GetInt();
  if (!almotasafih::IsValidCrashReportingMode(mode)) {
    return;
  }
  almotasafih::SetCrashReportingMode(
      static_cast<almotasafih::CrashReportingMode>(mode));
}

void AlmotasafihCrashReportingHandler::OnPrefChanged() {
  FireWebUIListener("almotasafih-crash-reporting-change", CreateState());
}

}  // namespace settings
