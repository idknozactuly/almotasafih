// Copyright 2025 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#include "components/almotasafih_services/schema.h"

#include "components/almotasafih_services/almotasafih_services_helpers.h"
#include "components/almotasafih_services/pref_names.h"
#include "components/prefs/pref_service.h"

namespace almotasafih {

bool HasAcceptedSchema(const PrefService& prefs, int version) {
  return prefs.GetBoolean(prefs::kAlmotasafihDisableSchemaAlerts) ||
         prefs.GetInteger(prefs::kAlmotasafihSchemaVersion) >= version;
}

void AcceptCurrentSchema(PrefService& prefs) {
  prefs.SetInteger(prefs::kAlmotasafihSchemaVersion, kAlmotasafihCurrentSchemaVersion);
}

bool ShouldShowSchemaNotification(const PrefService& prefs) {
  return ShouldAccessServices(prefs) &&
         !HasAcceptedSchema(prefs, kAlmotasafihCurrentSchemaVersion);
}

ServicesChangelog& GetChangelog() {
  static constexpr auto kAlmotasafihSchemaChangelog =
      base::MakeFixedFlatMap<int, std::string_view>({
          {
            1,
            "Automatic component updates are now available. They're managed by the same toggle that enables automatic browser updates.\n"
            "From now on, you'll be notified about major changes to المتصفح services. Even though these notifications are extremely rare, you can choose to ignore them and accept all future changes automatically."
          }
          // TODO: before enabling kAlmotasafihWebPush by default, add this entry,
          // bump kAlmotasafihCurrentSchemaVersion to 2 and require
          // HasAcceptedSchema(prefs, 2) in ShouldAccessPushService().
          // {
          //   2,
          //   "Push notifications are now available. When a website you've "
          //   "allowed to send notifications subscribes to them, المتصفح "
          //   "keeps a connection to the المتصفح push server to receive them."
          // }
      });

  return kAlmotasafihSchemaChangelog;
}

}  // namespace almotasafih
