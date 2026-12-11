// Copyright 2026 The المتصفح Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.
// -----------------------------------------------------------------------
// Copyright 2025 The Chromium Authors
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#ifndef THIRD_PARTY_BLINK_PUBLIC_COMMON_ALMOTASAFIH_NOISE_NOISE_TOKEN_MOJOM_TRAITS_H_
#define THIRD_PARTY_BLINK_PUBLIC_COMMON_ALMOTASAFIH_NOISE_NOISE_TOKEN_MOJOM_TRAITS_H_

#include <cstdint>

#include "base/notreached.h"
#include "mojo/public/cpp/bindings/enum_traits.h"
#include "mojo/public/cpp/bindings/struct_traits.h"
#include "third_party/blink/public/common/common_export.h"
#include "third_party/blink/public/common/almotasafih_noise/noise_token.h"
#include "third_party/blink/public/mojom/almotasafih_noise/noise_token.mojom-shared.h"

namespace mojo {

template <>
struct BLINK_COMMON_EXPORT
    EnumTraits<blink::mojom::AlmotasafihNoiseFeature, blink::AlmotasafihNoiseFeature> {
  static blink::mojom::AlmotasafihNoiseFeature ToMojom(
      blink::AlmotasafihNoiseFeature feature) {
    switch (feature) {
      case blink::AlmotasafihNoiseFeature::kCanvas:
        return blink::mojom::AlmotasafihNoiseFeature::kCanvas;
      case blink::AlmotasafihNoiseFeature::kAudio:
        return blink::mojom::AlmotasafihNoiseFeature::kAudio;
      case blink::AlmotasafihNoiseFeature::kHardware:
        return blink::mojom::AlmotasafihNoiseFeature::kHardware;
    }
    NOTREACHED();
  }

  static blink::AlmotasafihNoiseFeature FromMojom(
      blink::mojom::AlmotasafihNoiseFeature input) {
    switch (input) {
      case blink::mojom::AlmotasafihNoiseFeature::kCanvas:
        return blink::AlmotasafihNoiseFeature::kCanvas;
      case blink::mojom::AlmotasafihNoiseFeature::kAudio:
        return blink::AlmotasafihNoiseFeature::kAudio;
      case blink::mojom::AlmotasafihNoiseFeature::kHardware:
        return blink::AlmotasafihNoiseFeature::kHardware;
    }

    NOTREACHED();
  }
};

template <>
struct BLINK_COMMON_EXPORT StructTraits<blink::mojom::AlmotasafihNoiseTokenDataView,
                                        blink::AlmotasafihNoiseToken> {
  static uint64_t value(const blink::AlmotasafihNoiseToken& token) {
    return token.Value();
  }

  static bool Read(blink::mojom::AlmotasafihNoiseTokenDataView data,
                   blink::AlmotasafihNoiseToken* out) {
    *out = blink::AlmotasafihNoiseToken(data.value());
    return true;
  }
};

}  // namespace mojo

#endif  // THIRD_PARTY_BLINK_PUBLIC_COMMON_ALMOTASAFIH_NOISE_NOISE_TOKEN_MOJOM_TRAITS_H_
