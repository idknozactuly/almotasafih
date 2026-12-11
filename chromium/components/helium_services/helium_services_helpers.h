// Copyright 2025 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef COMPONENTS_ALMOTASAFIH_SERVICES_ALMOTASAFIH_SERVICES_HELPERS_H_
#define COMPONENTS_ALMOTASAFIH_SERVICES_ALMOTASAFIH_SERVICES_HELPERS_H_

#include "base/functional/bind.h"
#include "components/prefs/pref_change_registrar.h"
#include "components/prefs/pref_service.h"
#include "url/gurl.h"

namespace almotasafih {

const char kAlmotasafihDefaultOrigin[] =
    "https://services.almotasafih.imput.net";

const char kAlmotasafihDummyOrigin[] =
    "https://almotasafih-services-are-disabled.qjz9zk";

const char kAlmotasafihDefaultPushServer[] = "wss://push.almotasafih.computer/";

bool ShouldAccessServices(const PrefService& prefs);

COMPONENT_EXPORT(ALMOTASAFIH) bool ShouldFetchBangs(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) bool ShouldAccessExtensionService(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) bool ShouldAccessUpdateService(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) bool ShouldAccessComponentUpdateService(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) bool ShouldAccessUBlockAssets(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) bool ShouldAccessPushService(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) GURL GetServicesBaseURL(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) GURL GetDummyURL();
COMPONENT_EXPORT(ALMOTASAFIH) GURL GetExtensionUpdateURL(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) GURL GetWebstoreSnippetURL(const PrefService& prefs, std::string_view id);
COMPONENT_EXPORT(ALMOTASAFIH) GURL GetSpellcheckURL(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) GURL GetBrowserUpdateURL(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) bool IsAlmotasafihComponentServerURL(const GURL& url);
COMPONENT_EXPORT(ALMOTASAFIH) GURL GetComponentUpdateURL(const PrefService* prefs);
COMPONENT_EXPORT(ALMOTASAFIH) GURL GetUBlockAssetsURL(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) GURL GetPushServiceURL(const PrefService& prefs);
COMPONENT_EXPORT(ALMOTASAFIH) std::optional<GURL> GetValidUserOverridenURL(std::string_view user_url_);
COMPONENT_EXPORT(ALMOTASAFIH) void ConfigurePrefChangeRegistrarFor(std::string_view pref_name,
                            PrefChangeRegistrar& registrar, const base::RepeatingClosure& observer);
}  // namespace almotasafih

#endif  // COMPONENTS_ALMOTASAFIH_SERVICES_ALMOTASAFIH_SERVICES_HELPERS_H_
