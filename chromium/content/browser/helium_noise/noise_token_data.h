// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.
// -----------------------------------------------------------------------
// Copyright 2025 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#ifndef CONTENT_BROWSER_ALMOTASAFIH_NOISE_NOISE_TOKEN_DATA_H_
#define CONTENT_BROWSER_ALMOTASAFIH_NOISE_NOISE_TOKEN_DATA_H_

#include "base/containers/flat_map.h"
#include "base/supports_user_data.h"
#include "content/common/content_export.h"
#include "third_party/blink/public/common/almotasafih_noise/noise_token.h"

namespace blink {
class StorageKey;
}  // namespace blink

namespace net {
class SchemefulSite;
}  // namespace net

namespace url {
class Origin;
}  // namespace url

namespace content {

class BrowserContext;

// A user data class that generates and stores BrowserContext-associated noise
// tokens used for noising fingerprintable data.
class CONTENT_EXPORT AlmotasafihNoiseTokenData
    : public base::SupportsUserData::Data {
 public:
  AlmotasafihNoiseTokenData();
  ~AlmotasafihNoiseTokenData() override;

  // Gets a map of BrowserContext-associated & feature-specific noise tokens
  // derived from `top_level_site`. Deriving from the site rather than the
  // origin keeps tokens consistent between pages and workers, which only know
  // the top-level site through their StorageKey. If the site is opaque, a
  // random value will be used instead.
  static blink::AlmotasafihNoiseTokenMap GetTokens(
      BrowserContext* context,
      const net::SchemefulSite& top_level_site);

  // Gets the noise tokens for a main frame document with `origin`. Opaque
  // origins use the site of their precursor origin, so that sandboxed
  // documents don't get fresh tokens on every load. Returns an empty map if
  // noising is disabled for the origin.
  static blink::AlmotasafihNoiseTokenMap GetTokensForMainFrame(
      BrowserContext* context,
      const url::Origin& origin);

  // Gets the noise tokens for a service worker with `storage_key`. Service
  // workers can start without any client, so the top-level origin that noising
  // settings are keyed by is approximated from the StorageKey. Returns an empty
  // map if noising is disabled for the worker's top-level context.
  static blink::AlmotasafihNoiseTokenMap GetTokensForWorker(
      BrowserContext* context,
      const blink::StorageKey& storage_key);

  // Regenerates all noise tokens, returning a AlmotasafihNoiseTokenData instance.
  static AlmotasafihNoiseTokenData* RegenerateTokens(BrowserContext* context);

 private:
  // Helper to get or create AlmotasafihNoiseTokenData for a BrowserContext.
  static AlmotasafihNoiseTokenData* GetBrowserTokens(
      BrowserContext* context);

  // Map of noise tokens per feature for a BrowserContext.
  base::flat_map<blink::AlmotasafihNoiseFeature, blink::AlmotasafihNoiseToken>
      session_tokens_;
};

}  // namespace content

#endif  // CONTENT_BROWSER_ALMOTASAFIH_NOISE_NOISE_TOKEN_DATA_H_
