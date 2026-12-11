// Copyright 2025 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef COMPONENTS_ALMOTASAFIH_SERVICES_PREF_NAMES_H_
#define COMPONENTS_ALMOTASAFIH_SERVICES_PREF_NAMES_H_

namespace prefs {

inline constexpr char kAlmotasafihSchemaVersion[] =
    "almotasafih.services.schema_version";

inline constexpr char kAlmotasafihDisableSchemaAlerts[] =
    "almotasafih.services.disable_schema_alerts";

inline constexpr char kAlmotasafihPrefPrefix[] = "almotasafih.";

inline constexpr char kAlmotasafihServicesEnabled[] =
    "almotasafih.services.enabled";

inline constexpr char kAlmotasafihServicesOrigin[] =
    "almotasafih.services.origin_override";

inline constexpr char kAlmotasafihServicesConsented[] =
    "almotasafih.services.user_consented";

inline constexpr char kAlmotasafihDidOnboarding[] =
    "almotasafih.completed_onboarding";

inline constexpr char kAlmotasafihExtProxyEnabled[] =
    "almotasafih.services.ext_proxy";

inline constexpr char kAlmotasafihBangsEnabled[] =
    "almotasafih.services.bangs";

inline constexpr char kAlmotasafihUpdateFetchingEnabled[] =
    "almotasafih.services.browser_updates";

inline constexpr char kAlmotasafihSpellcheckEnabled[] =
    "almotasafih.services.spellcheck_files";

inline constexpr char kAlmotasafihUBlockAssetsEnabled[] =
    "almotasafih.services.ublock_assets";

inline constexpr char kAlmotasafihWebPushEnabled[] = "almotasafih.services.web_push";

inline constexpr char kAlmotasafihPushServer[] = "almotasafih.services.push_server";
}  // namespace prefs

#endif  // COMPONENTS_ALMOTASAFIH_SERVICES_PREF_NAMES_H_
