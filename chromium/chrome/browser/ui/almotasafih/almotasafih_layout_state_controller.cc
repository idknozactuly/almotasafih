// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#include "chrome/browser/ui/almotasafih/almotasafih_layout_state_controller.h"

#include <utility>

#include "base/functional/bind.h"
#include "chrome/browser/ui/browser_window/public/browser_window_interface.h"
#include "chrome/common/pref_names.h"
#include "components/prefs/pref_service.h"

DEFINE_USER_DATA(AlmotasafihLayoutStateController);

AlmotasafihLayoutStateController::AlmotasafihLayoutStateController(
    BrowserWindowInterface* browser_window,
    PrefService* pref_service)
    : pref_service_(pref_service),
      scoped_unowned_user_data_(browser_window->GetUnownedUserDataHost(),
                                *this) {
  pref_change_registrar_.Init(pref_service_);

  pref_change_registrar_.AddMultiple(
      {prefs::kAlmotasafihLayout, prefs::kAlmotasafihZenMode},
      base::BindRepeating(&AlmotasafihLayoutStateController::NotifyStateChanged,
                          base::Unretained(this)));
}

AlmotasafihLayoutStateController::~AlmotasafihLayoutStateController() = default;

// static
AlmotasafihLayoutStateController* AlmotasafihLayoutStateController::From(
    BrowserWindowInterface* browser_window) {
  return Get(browser_window->GetUnownedUserDataHost());
}

bool AlmotasafihLayoutStateController::IsClassicLayout() const {
  return GetBrowserLayout() == AlmotasafihLayoutType::kClassic;
}

bool AlmotasafihLayoutStateController::IsCompactLayout() const {
  return GetBrowserLayout() == AlmotasafihLayoutType::kCompact;
}

bool AlmotasafihLayoutStateController::IsVerticalLayout() const {
  return GetBrowserLayout() == AlmotasafihLayoutType::kVertical;
}

bool AlmotasafihLayoutStateController::IsDynamicLayout() const {
  return GetBrowserLayout() == AlmotasafihLayoutType::kDynamic;
}

bool AlmotasafihLayoutStateController::IsZenModeEnabled() const {
  return pref_service_->GetBoolean(prefs::kAlmotasafihZenMode);
}

void AlmotasafihLayoutStateController::SetBrowserLayout(AlmotasafihLayoutType layout) {
  pref_service_->SetInteger(prefs::kAlmotasafihLayout, std::to_underlying(layout));
}

AlmotasafihLayoutType AlmotasafihLayoutStateController::GetBrowserLayout() const {
  int layout_value = pref_service_->GetInteger(prefs::kAlmotasafihLayout);

  if (layout_value < std::to_underlying(AlmotasafihLayoutType::kClassic) ||
      layout_value > std::to_underlying(AlmotasafihLayoutType::kMaxValue)) {
    return AlmotasafihLayoutType::kClassic;
  }

  return static_cast<AlmotasafihLayoutType>(layout_value);
}

base::CallbackListSubscription
AlmotasafihLayoutStateController::RegisterOnStateChanged(
    StateChangedCallback callback) {
  return on_state_changed_callback_list_.Add(std::move(callback));
}

void AlmotasafihLayoutStateController::NotifyStateChanged() {
  on_state_changed_callback_list_.Notify(this);
}
