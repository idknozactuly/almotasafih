// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#include "chrome/installer/almotasafih_update_helper/almotasafih_update_helper_internal.h"

namespace almotasafih_updater {

namespace {
constexpr wchar_t kEventSource[] = L"AlmotasafihUpdateHelper";
}  // namespace

void LogEvent(WORD type, const std::wstring& message) {
  HANDLE source = ::RegisterEventSourceW(nullptr, kEventSource);
  if (!source) {
    return;
  }
  const wchar_t* strings[1] = {message.c_str()};
  ::ReportEventW(source, type, /*category=*/0, /*event_id=*/0, /*sid=*/nullptr,
                 /*num_strings=*/1, /*data_size=*/0, strings, /*data=*/nullptr);
  ::DeregisterEventSource(source);
}

}  // namespace almotasafih_updater
